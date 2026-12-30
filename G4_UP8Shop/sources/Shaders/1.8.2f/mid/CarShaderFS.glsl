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

uniform lowp sampler2D DiffuseSampler_alpha;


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
	mediump vec4 color;
#else

	mediump vec4 color = vec4(texture2D(DiffuseSampler, vCoord0).rgb, texture2D(DiffuseSampler_alpha, vCoord0).g);

	
	mediump vec3 diffuseColor = color.rgb;
	
	#ifdef COLOR_VAR
	mediump vec4 ColorMask = texture2D(ColorVarMask, vCoord0);	
	diffuseColor += ColorVar1 * ColorMask.x;
	diffuseColor += ColorVar2 * ColorMask.y;
	diffuseColor += ColorVar3 * ColorMask.z;
	diffuseColor += ColorVar4 * ColorMask.w;
	diffuseColor = min(diffuseColor, 1.0);
	color.rgb = diffuseColor;
	#endif
	
	color.rgb = max(color.rgb - destroyedColorOffset.rgb, 0.0);
	
	color.xyz *= color.xyz; 

	mediump vec3 normal = normalize(vNormal);
	mediump vec3 normalCubeMap = normal;	
	
	highp vec3 lightDirection = normalize(Light0Direction);
	mediump float nDotVP0 = max(0.0, dot(normal, lightDirection));
	mediump vec3 mainLight = Light0DiffuseColor.xyz * nDotVP0;
	
	//indirect light
	mediump float nDotVP1 = 0.5 + 0.5 * dot(normal, normalize(Light1Direction));
	mediump vec3 secondaryLight = Light1DiffuseColor.xyz * nDotVP1;
	

	highp vec3 viewDir = eyeposition - vPositionWS;
	mediump vec3 V = normalize(viewDir);
	mediump vec3 h = lightDirection + V;
	mediump vec3 H = normalize( h );	
	
	
	mediump vec3 light = mainLight * SunOcclusionFactor  + secondaryLight + Light0Ambientcolor.xyz;
	
	color.rgb *= light;
	

#ifdef USE_STATIC_REFLECTION
	mediump vec4 R = vec4(reflect(-V, normalCubeMap), 0.0);

	highp vec3 CoordCubeMap = (World * R).xyz;
	lowp vec3 cubemapColor = textureCube(ReflectionSampler, CoordCubeMap).rgb;
		
	// Calculating fresnel for cubmap reflections
	mediump float vdotn = dot(V, normal);
	vdotn = abs(vdotn);
	mediump	float cubeFresnel;
	{
		mediump float base = 1.0 - vdotn;  
		mediump	float exponential = pow( base, 5.0 );
		cubeFresnel = mix(exponential, 1.0, u_carCubeReflectionMin);
	} 
		
	mediump float staticMult = StaticReflectionIntensity * cubeFresnel * destroyedReflectionFactor;
			
	#ifdef DIFFUSE_ALPHA_REFLECTION
		staticMult *= color.a;
	#endif
	
	#ifdef USE_MIX_FOR_REFLECTION
		#ifndef IS_GLASS_SHADER
		color.rgb = mix(color.rgb, cubemapColor * diffuseColor, staticMult);
		#else
		color.rgb = mix(color.rgb, cubemapColor, staticMult) * 0.7;		
		#endif
	#else // USE_MIX_FOR_REFLECTION
		color.rgb += cubemapColor.rgb * diffuseColor * staticMult;
	#endif // USE_MIX_FOR_REFLECTION
	
	#ifdef IS_GLASS_SHADER
		color.a = mix(color.a, 1.0, cubeFresnel);
	#endif
	
#endif

#endif

#ifdef IS_TINTED_GLASS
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