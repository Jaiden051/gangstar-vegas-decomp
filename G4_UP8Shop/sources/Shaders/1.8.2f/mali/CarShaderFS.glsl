uniform lowp mat4 ColorMatrix; // Android

#ifdef DCC_MAX
	#define DCC(x) x 
#else
	#define DCC(x)
#endif

#ifdef DCC_MAX
	#define USE_SPECULAR_LIGHTING
	#define USE_STATIC_REFLECTION
	#define USE_DYNAMIC_REFLECTION
	#define DIFFUSE_ALPHA_REFLECTION
#else
	//#define USE_SPECULAR_LIGHTING
	//#define USE_STATIC_REFLECTION	
	//#define USE_DYNAMIC_REFLECTION
	//#define DIFFUSE_ALPHA_REFLECTION
	//#define IS_GLASS_SHADER
	//#define IS_TINTED_GLASS
	//#define COLOR_VAR
	#ifdef USE_SPECULAR_LIGHTING
		#undef USE_SPECULAR_LIGHTING
	#endif
#endif

//Disable dynamic refection on Mali
#ifdef USE_DYNAMIC_REFLECTION
	#undef USE_DYNAMIC_REFLECTION
#endif

#ifdef USE_STATIC_REFLECTION
	#undef USE_STATIC_REFLECTION
#endif

#ifdef IS_GLASS_SHADER
	#define StaticReflectionIntensity 	StaticGlassReflectionIntensity
	#define DynamicReflectionIntensity 	DynamicGlassReflectionIntensity
	#define ReflectionFalloffTexture 	GlassReflectionFalloffTexture
#endif

//#define USE_MIX_FOR_REFLECTION

varying highp vec3 vPositionWS;
varying	mediump vec2 vCoord0 DCC(: TEXCOORD1);
varying mediump vec3 vNormal DCC(: TEXCOORD2);

#if defined(USE_STATIC_REFLECTION)
uniform lowp samplerCube ReflectionSampler;
#endif

#if defined(USE_DYNAMIC_REFLECTION)
uniform lowp sampler2D FrameBuffer;
uniform lowp sampler2D FrameBuffer_alpha; // Android

uniform mediump float DynamicReflectionIntensity;
#endif

#if defined(USE_STATIC_REFLECTION) || defined(USE_DYNAMIC_REFLECTION)
uniform mediump float StaticReflectionIntensity; 
#endif // USE_DYNAMIC_REFLECTION || USE_STATIC_REFLECTION

#ifdef IS_TINTED_GLASS
uniform lowp vec3 TintedGlassColor;
uniform highp float time;
#endif 
uniform lowp sampler2D DiffuseSampler;
uniform mediump sampler2D FresnelAndPHBeckmann;

uniform lowp sampler2D DiffuseSampler_alpha; // Android

#ifdef ALPHA_BLEND
	uniform lowp float Object_Alpha;
#else
	#define Object_Alpha 1.0
#endif

uniform lowp vec4 sunFactor;

uniform mediump vec4 Light0DiffuseColor;
uniform mediump vec4 Light1DiffuseColor;
uniform lowp vec4 Light0Ambientcolor;
uniform mediump vec3 Light0Direction;
uniform mediump vec3 Light1Direction;

uniform lowp float SunOcclusionFactor;

uniform lowp vec3 destroyedColorOffset;
uniform lowp float destroyedReflectionFactor;

uniform highp vec3 eyeposition;

uniform lowp vec4 ColorShiftParameters;

uniform lowp sampler2D flakesSampler;

uniform lowp float u_carSpecularFactor;
uniform lowp float u_carCubeReflectionMin;

uniform	highp mat4 ViewIT;

#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

#ifdef COLOR_VAR
	uniform lowp sampler2D ColorVarMask;
	uniform lowp vec3 ColorVar1;
	uniform lowp vec3 ColorVar2;
	uniform lowp vec3 ColorVar3;
	uniform lowp vec3 ColorVar4;
#endif

	uniform highp mat4 World;

	
highp float PHBeckmann( mediump float ndoth, mediump float m )  
{  
	mediump float alpha = acos( ndoth );  
	highp float ta = tan( alpha );  
	highp float val = 1.0/(m*m*pow(ndoth,4.0))*exp(-(ta*ta)/(m*m));  
	return val;  
}  


void main()
{

#ifdef IS_TINTED_GLASS
	lowp vec4 color;
#else
	//lowp vec4 color = texture2D(DiffuseSampler, vCoord0); // Android
	mediump vec4 color = vec4( texture2D(DiffuseSampler, vCoord0).rgb, texture2D(DiffuseSampler_alpha, vCoord0).g ) ; // Android
	
	lowp vec3 diffuseColor = color.rgb;
	
	#ifdef COLOR_VAR
	lowp vec4 ColorMask = texture2D(ColorVarMask, vCoord0);	
	diffuseColor += ColorVar1 * ColorMask.x;
	diffuseColor += ColorVar2 * ColorMask.y;
	diffuseColor += ColorVar3 * ColorMask.z;
	diffuseColor += ColorVar4 * ColorMask.w;
	diffuseColor = min(diffuseColor, 1.0);
	color.rgb = diffuseColor;
	#endif
	
	color.rgb = max(color.rgb - destroyedColorOffset.rgb, 0.0);
	
	color.xyz *= color.xyz; 

	#ifndef IS_GLASS_SHADER
	mediump vec3 flackesNormal = texture2D(flakesSampler, 15.0 * vCoord0).rgb - vec3(0.5);
	mediump vec3 normal = normalize(vNormal + 0.4 * flackesNormal);
	mediump vec3 normalCubeMap = normalize(vNormal + 0.05 * flackesNormal);
	#else
	mediump vec3 normal = normalize(vNormal);
	mediump vec3 normalCubeMap = normal;	
	#endif
	
	mediump vec3 lightDirection = normalize(Light0Direction);	
	#ifdef DCC_MAX
	lightDirection = lightDirection * 0.0001 + normalize(vec3(1.0, 1.0, 1.0));
	#endif
	mediump float nDotVP0 = max(0.0, dot(normal, lightDirection));
	mediump vec3 mainLight = Light0DiffuseColor.xyz * nDotVP0;
	#ifdef DCC_MAX
	mainLight += vec3(0.8, 0.7, 0.5) * nDotVP0;
	#endif
	
	//indirect light
	mediump vec3 secondaryLightDirection = normalize(Light1Direction);	
	#ifdef DCC_MAX
	secondaryLightDirection = secondaryLightDirection * 0.0001 + normalize(vec3(0.0, 0.0, 1.0));
	#endif
	mediump float nDotVP1 = 0.5 + 0.5 * dot(normal, secondaryLightDirection);
	mediump vec3 secondaryLight = Light1DiffuseColor.xyz * nDotVP1;
	#ifdef DCC_MAX
	secondaryLight += vec3(0.5, 0.6, 0.8) * nDotVP1;
	#endif
	

	highp vec3 viewDir = eyeposition - vPositionWS;
	mediump vec3 V = normalize(viewDir);
	mediump vec3 h = lightDirection + V;
	mediump vec3 H = normalize( h );	
		
	// color shift
	mediump float vdotn = dot(V, normal);
	//mediump float colorShift = pow(max(0.0,1.0 - vdotn), ColorShiftParameters.x);	
	//color.rgb *= (1.0 - colorShift) + ColorShiftParameters.y + ColorShiftParameters.z * pow(max(0.0,vdotn), 5.0);	
	//color.rgb = mix(color.rgb, color.gbr, colorShift * ColorShiftParameters.w);
		
	lowp vec3 light = mainLight * SunOcclusionFactor  + secondaryLight + Light0Ambientcolor.xyz;
	
	//color.rgb *= light;
	
	#if defined(USE_SPECULAR_LIGHTING)
				
	highp float base = 1.0 - dot( V, H );  
	highp float exponential = pow( base, 5.0 );  
	highp float fresnel = exponential + 0.2 * ( 1.0 - exponential );  
			 
	highp float ndoth = dot( normal, H );  
	highp float PH = pow(2.0 * texture2D(FresnelAndPHBeckmann, vec2(ndoth,0.9)).g, 10.0);  
	highp float F = fresnel;  
	highp float frSpec = max( PH * F / dot( h, h ), 0.0 );  
	highp float spec = nDotVP0 * frSpec; 
	
	//color.rgb += spec * color.a * diffuseColor * Light0DiffuseColor.xyz * SunOcclusionFactor * u_carSpecularFactor;
	#endif

#ifdef USE_STATIC_REFLECTION
	mediump vec4 R = vec4(reflect(-V, normalCubeMap), 0.0);

	lowp vec3 cubemapColor = textureCube(ReflectionSampler, R.xyz).rgb;
	cubemapColor *= cubemapColor;
	
	// Calculating fresnel for cubmap reflections
	vdotn = abs(vdotn);
	mediump	float cubeFresnel;
	{
		mediump float base = 1.0 - vdotn;  
		mediump	float exponential = pow( base, 5.0 );
		cubeFresnel = mix(exponential, 1.0, u_carCubeReflectionMin);
	} 
		
	lowp float staticMult = StaticReflectionIntensity * cubeFresnel * destroyedReflectionFactor;
		 	
	#ifdef DIFFUSE_ALPHA_REFLECTION
		staticMult *= color.a;
	#endif
	
	#ifdef USE_DYNAMIC_REFLECTION
		mediump vec3 coordFrameBuffer = (ViewIT * R).xyz;
		#define FOVC 0.5
		#define FOVS 0.866
		mediump float dynamicReflectionMixFactor = pow(max(0.0, (-coordFrameBuffer.z - FOVC)/(1.0-FOVC)), 0.5);	
		coordFrameBuffer.xy= 0.5 * (coordFrameBuffer.xy * vec2(1.0/FOVS, -1.0/FOVS) + vec2(1.0));
		//lowp vec3 frameBuffer = texture2D(FrameBuffer, coordFrameBuffer.xy).rgb;
		lowp vec4 frameBuffer = vec4( texture2D(FrameBuffer, coordFrameBuffer.xy).rgb, texture2D(FrameBuffer_alpha, coordFrameBuffer.xy).g ) ; // Android
		frameBuffer *= frameBuffer;
		cubemapColor = mix(cubemapColor,frameBuffer.rgb, dynamicReflectionMixFactor * DynamicReflectionIntensity);
	#endif
		
	#ifdef USE_MIX_FOR_REFLECTION
		#ifndef IS_GLASS_SHADER
		color.rgb = mix(color.rgb, cubemapColor * diffuseColor, staticMult);
		#else
		color.rgb = mix(color.rgb, cubemapColor, staticMult) * 0.7;		
		#endif
	#else // USE_MIX_FOR_REFLECTION		
		#ifndef IS_GLASS_SHADER
		color.rgb += cubemapColor.rgb * staticMult;
		#else
		color.rgb += cubemapColor.rgb * staticMult;
		#endif
	#endif // USE_MIX_FOR_REFLECTION
			
	#ifdef IS_GLASS_SHADER
		color.a = mix(color.a, 1.0, cubeFresnel);
	#else
		color.a = 1.0;
	#endif
	
#endif

#endif

#if defined(IS_TINTED_GLASS) && defined(USE_STATIC_REFLECTION)
	highp vec3 viewDir = eyeposition - vPositionWS;
	highp vec3 V = -normalize(viewDir);
	highp vec3 normal = normalize(vNormal);
	highp vec4 R = vec4(reflect(V, normal), 0.0);
	lowp vec3 cubemapColor = textureCube(ReflectionSampler, R.xyz).rgb;
	mediump float vdotn = -dot(V, normal);
	
	highp vec3 cmColor = clamp(cubemapColor, 0.,.5);
	mediump float cmLum = dot(cmColor,vec3(.30,.59,.11));
	color.rgb = TintedGlassColor + cmColor;
	color.a = 1.0 - vdotn + cmLum;
#endif


#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif

#ifndef IS_TINTED_GLASS
	color.rgb = sqrt(color.rgb);
#endif

	color.rgb += sunFactor.rgb;

#ifdef ALPHA_BLEND
	color.a *= Object_Alpha;		
#endif

gl_FragColor = color;


}