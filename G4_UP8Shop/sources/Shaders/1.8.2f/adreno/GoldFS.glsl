#ifdef DCC_MAX
	#define DCC(x) x 
#else
	#define DCC(x)
#endif

// @Emmanuel BEGIN >> Use static reflections on >= mid-end devices
#ifdef USE_DYNAMIC_REFLECTION
	#undef USE_DYNAMIC_REFLECTION
#endif
// @Emmanuel END

uniform lowp 	sampler2D 	MaskSampler;							// r - occlusion, g - gold, b - specular, only for golden parts
uniform lowp 	sampler2D 	DiffuseSampler;
uniform lowp 	samplerCube ReflectionSampler;
uniform mediump	sampler2D 	ReflectionFalloffTexture;
#ifdef USE_NORMALMAP
uniform mediump	sampler2D 	NormalSampler;
#endif

uniform highp 	mat4 		World;
uniform	highp 	mat4 		WorldViewIT;

uniform lowp 	vec4 		sunFactor;
uniform lowp 	vec4 		AmbientColor;
uniform lowp 	vec4 		DiffuseColor;
uniform lowp 	vec4 		Light0Specularcolor;
uniform lowp 	vec4 		Light0AmbientColor;
uniform lowp 	vec4 		Light0DiffuseColor;
uniform lowp 	vec4 		Light1DiffuseColor;
uniform lowp 	float 		SunOcclusionFactor;
uniform lowp 	vec3 		destroyedColorOffset;
uniform lowp 	float 		destroyedReflectionFactor;
uniform mediump vec3 		Light0DirectionOS;
uniform mediump vec3 		Light1DirectionOS;
uniform mediump float 		GoldStaticReflection; 
uniform lowp 	vec3 		GoldDiffuseColor;
uniform lowp 	vec3 		GoldSpecularColor;
uniform lowp 	vec3 		GoldReflectionColor;
uniform lowp 	float 		SpecularFactor;
uniform lowp 	float 		SpecularPower;
uniform lowp 	float 		LightMapFactor;
#ifndef WEAPON
uniform mediump float 		StaticReflectionIntensity; 
uniform mediump float 		DynamicReflectionIntensity;
#endif

#ifndef USE_NORMALMAP
varying mediump vec3 		v_halfVectorOS;
#endif
varying highp 	vec3 		v_netNormalOS;
varying	mediump vec4 		v_diffuseTexCoordAndNDotL;
varying	mediump	vec2 		v_falloffTexCoord;
varying mediump vec3 		v_viewOS;
#ifdef USE_NORMALMAP
#ifndef USE_IRRADIANCE
varying mediump 	vec3 	v_lightTS;
#endif
varying mediump 	vec3 	v_halfVectorTS;
#ifdef USE_HIGHT_REFLECTIONS
varying highp 		vec3 	v_netBinormalOS;
varying highp 		vec3 	v_netTangentOS;
#endif
#endif

#ifdef USE_IRRADIANCE
varying lowp 		vec3 	vColor;
#endif

#if defined(USE_DYNAMIC_REFLECTION)
uniform lowp 	sampler2D 	FrameBuffer;
uniform mediump float 		GoldDynamicReflection;
#endif

#ifdef ALPHA_TEST
uniform lowp 	float 		AlphaRef;
#endif

#ifdef ALPHA_BLEND
uniform lowp 	float 		Object_Alpha;
#else
	#define Object_Alpha 1.0
#endif

#ifdef FG
varying lowp 	float 		vFogFactor;
uniform lowp 	vec4 		fogcolor;   
#endif

#ifdef DCC_MAX
	#ifdef BYPASS_TONE_MAPPING
		#undef BYPASS_TONE_MAPPING
	#endif
#endif

#define TONED
#ifdef TONED
uniform lowp 	vec3 		ToneGain;
uniform lowp 	vec3 		ToneOffset;
#endif


void main()
{
#ifndef USE_NORMALMAP
	mediump vec3 halfVectorOS = normalize(v_halfVectorOS);
#endif
	mediump vec3 netNormalOS 	= normalize(v_netNormalOS);
#ifdef USE_NORMALMAP
#ifndef USE_IRRADIANCE
	lowp vec3 lightTS 	= normalize(v_lightTS);
#endif
	lowp vec3 halfVectorTS = normalize(v_halfVectorTS);
#ifdef USE_HIGHT_REFLECTIONS
	lowp vec3 netBinormalOS = normalize(v_netBinormalOS);
	lowp vec3 netTangentOS  = normalize(v_netTangentOS);
#endif	
#endif	

#ifdef USE_NORMALMAP
	lowp vec3 normalTS =  normalize((texture2D(NormalSampler, v_diffuseTexCoordAndNDotL.xy) * 2.0 - 1.0).xyz);
#endif	
#ifdef USE_HIGHT_REFLECTIONS
	mediump mat3 objTangentXf; 
	objTangentXf = mat3(netTangentOS.x,  netTangentOS.y,  netTangentOS.z,
        	            netBinormalOS.x, netBinormalOS.y, netBinormalOS.z,
            	        netNormalOS.x,   netNormalOS.y,   netNormalOS.z);
	mediump vec3 reflectionOS = normalize(reflect(-v_viewOS, objTangentXf * normalTS));
#else
	mediump vec3 reflectionOS = normalize(reflect(-v_viewOS, netNormalOS));
#endif	
	
	mediump vec3 cubMapTexCoord = (World * vec4(reflectionOS,0)).xyz;	
	mediump vec2 frameBufferTexCoord = vec2(0.46875, 0.3125) + vec2(0.46875, -0.3125) * (WorldViewIT * vec4(reflectionOS,0.0)).xy;

	lowp vec4 diffuseColor = texture2D(DiffuseSampler, v_diffuseTexCoordAndNDotL.xy);
	lowp vec4 goldMask = texture2D(MaskSampler, v_diffuseTexCoordAndNDotL.xy);
	
	lowp float occlusion = mix(1.0, goldMask.r, LightMapFactor);

#ifdef ALPHA_TEST
	if (diffuseColor.a < AlphaRef) 
		discard;
#endif	

#ifndef WEAPON
	diffuseColor.rgb = max(diffuseColor.rgb - destroyedColorOffset.rgb, 0.0);
#endif	
	
	
#ifndef USE_IRRADIANCE

#ifndef WEAPON
	lowp vec3 light = Light0AmbientColor.rgb + Light0DiffuseColor.rgb * SunOcclusionFactor * v_diffuseTexCoordAndNDotL.z + Light1DiffuseColor.rgb  * v_diffuseTexCoordAndNDotL.w;
#else
	#ifndef USE_NORMALMAP
	lowp vec3 light = Light0AmbientColor.rgb + Light0DiffuseColor.rgb * SunOcclusionFactor * v_diffuseTexCoordAndNDotL.z + Light1DiffuseColor.rgb  * v_diffuseTexCoordAndNDotL.z;
	#else
	lowp float NDotL = max(0.0, dot(normalTS, lightTS));
	lowp vec3 light = Light0AmbientColor.rgb + Light0DiffuseColor.rgb * SunOcclusionFactor * NDotL + Light1DiffuseColor.rgb  * v_diffuseTexCoordAndNDotL.z;
	#endif	
#endif	

#else
	lowp vec3 light = vColor;
#endif

#ifdef DCC_MAX
	if (light.rgb == vec3(0.0))
    	light = vec3(1.0);
#endif	

	lowp vec4 color = vec4( light * mix( diffuseColor.rgb, GoldDiffuseColor * goldMask.b * occlusion, goldMask.g) , diffuseColor.a );
	
	lowp vec3 reflectionFalloffTex = texture2D(ReflectionFalloffTexture, v_falloffTexCoord).rgb;
	color.rgb *= reflectionFalloffTex.b;
	
#ifdef USE_NORMALMAP
	mediump float NdotH = max(0.0,dot(normalTS, halfVectorTS));
#else	
	mediump float NdotH = max(0.0,dot(netNormalOS, halfVectorOS));
#endif	

	lowp float specIntensity  =  pow(NdotH, SpecularPower);
    		
	lowp float specIntensity_ = SpecularFactor * specIntensity * SunOcclusionFactor;

	lowp vec3 specularGold = goldMask.b * GoldSpecularColor * specIntensity_;

	lowp vec3 specularRegular = Light0Specularcolor.rgb * specIntensity_;
#ifdef DIFFUSE_ALPHA_REFLECTION
	specularRegular*=color.a; 
#endif				
	color.rgb += mix( specularRegular, specularGold, goldMask.g);

	color.rgb += sunFactor.rgb;

#ifdef DCC_MAX
	light += vec3(1.0, 1.0, 1.0); //Overwrite light for max, without affecting bindings
#endif

#ifndef WEAPON
	mediump float reflectionMult = destroyedReflectionFactor;
#else
	mediump float reflectionMult = 1.0;
#endif
	lowp vec3 reflectionColor; 
		
#ifdef DIFFUSE_ALPHA_REFLECTION
	reflectionMult *= mix( color.a, goldMask.b, goldMask.g);
#else
	reflectionMult *= mix( 1.0, goldMask.b, goldMask.g);
#endif

#ifdef USE_DYNAMIC_REFLECTION
	lowp vec3 frameBuffer = texture2D(FrameBuffer, frameBufferTexCoord).rgb;
	lowp float dynamicMult = GoldDynamicReflection * reflectionFalloffTex.r * reflectionMult;	
	reflectionColor = frameBuffer.rgb * dynamicMult;
#endif
	
	lowp vec3 cubemapColor = textureCube(ReflectionSampler, cubMapTexCoord).rgb;
	lowp float staticMult = GoldStaticReflection * reflectionMult;	
#ifdef USE_DYNAMIC_REFLECTION
	staticMult*= reflectionFalloffTex.g;
#endif

#ifdef USE_DYNAMIC_REFLECTION
	reflectionColor += cubemapColor.rgb * staticMult;	
#else
	reflectionColor = cubemapColor.rgb * staticMult;	
#endif
		
#ifndef WEAPON	
	color.rgb += reflectionColor * occlusion * mix(vec3(1.0), GoldReflectionColor, goldMask.g);
#else
	color.rgb += reflectionColor * occlusion * mix(vec3(0.0), GoldReflectionColor, goldMask.g);
#endif

	color.a = 1.0;

#ifdef ALPHA_BLEND
	color.a *= Object_Alpha;		
#endif

#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif

#if defined(TONED) && !defined(BYPASS_TONE_MAPPING)
	color.rgb = color.rgb * ToneGain + ToneOffset;
#endif

#ifdef DCC_MAX
	color.rgb = min(vec3(0.), color.rgb) + texture2D(DiffuseSampler, v_diffuseTexCoordAndNDotL.xy).rgb;
#endif
	
#ifndef ALPHA_BLEND
	gl_FragColor = vec4(color.xyz, 1.0);		
#else
	gl_FragColor = color;	
#endif
}