#ifdef DCC_MAX
	#define DCC(x) x 
#else
	#define DCC(x)
#endif

uniform lowp 	sampler2D 	MaskSampler;							
uniform lowp 	sampler2D 	DiffuseSampler;
uniform lowp 	samplerCube ReflectionSampler;
#ifdef USE_NORMALMAP
uniform mediump	sampler2D 	NormalSampler;
#endif

uniform highp 	mat4 		World;
uniform	highp 	mat4 		WorldViewIT;

uniform lowp 	vec4 		sunFactor;
uniform lowp 	vec3 		DiffuseColor;
uniform lowp 	vec4 		Light0Specularcolor;
uniform lowp 	vec4 		Light0AmbientColor;
uniform lowp 	vec4 		Light0DiffuseColor;
uniform lowp 	vec4 		Light1DiffuseColor;
uniform lowp 	float 		SunOcclusionFactor;
uniform mediump vec3 		Light0DirectionOS;
uniform mediump vec3 		Light1Direction;
uniform mediump vec3 		Light1DirectionOS;
uniform mediump float 		StaticReflection; 
uniform lowp 	float 		SpecularFactor;
uniform lowp 	float 		SpecularPower;
uniform lowp 	vec2 		LighteningAdjustment;

#ifndef USE_NORMALMAP
varying mediump vec3 		v_halfVectorOS;
#endif
varying highp 	vec3 		v_netNormalOS;
varying	mediump vec4 		v_texCoordNDotL DCC(: TEXCOORD0);	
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
	mediump vec3 netNormalOS 	= normalize(v_netNormalOS);
#ifdef USE_NORMALMAP
#ifndef USE_IRRADIANCE
	lowp vec3 lightTS 	= normalize(v_lightTS);
#endif	
	lowp vec3 halfVectorTS = normalize(v_halfVectorTS);
#ifdef USE_HIGHT_REFLECTIONS
	mediump vec3 netBinormalOS = normalize(v_netBinormalOS);
	mediump vec3 netTangentOS  = normalize(v_netTangentOS);
#endif	
#else
	lowp vec3 halfVectorOS = normalize(v_halfVectorOS);
#endif	

#ifdef USE_NORMALMAP
	lowp vec3 normalTS =  normalize((texture2D(NormalSampler, v_texCoordNDotL.xy) * 2.0 - 1.0).xyz);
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

	lowp vec4 diffuseColor = texture2D(DiffuseSampler, v_texCoordNDotL.xy);
	diffuseColor.xyz *= diffuseColor.xyz;
	lowp float specularMask = texture2D(MaskSampler, v_texCoordNDotL.xy).r;
	
#ifdef ALPHA_TEST
	if (diffuseColor.a < AlphaRef) 
		discard;
#endif	

#ifndef USE_IRRADIANCE

#ifndef USE_NORMALMAP
	lowp vec3 light = Light0AmbientColor.rgb * LighteningAdjustment.x * 0.75 + 0.5 * LighteningAdjustment.y * (Light0DiffuseColor.rgb * SunOcclusionFactor * v_texCoordNDotL.z + Light1DiffuseColor.rgb * v_texCoordNDotL.w);
#else
	lowp float NDotL = max(0.0, dot(normalTS, lightTS));
	lowp vec3 light = Light0AmbientColor.rgb * LighteningAdjustment.x * 0.75 + 0.5 * LighteningAdjustment.y * (Light0DiffuseColor.rgb * SunOcclusionFactor * NDotL + Light1DiffuseColor.rgb * v_texCoordNDotL.w);
#endif	

#else
	lowp vec3 light = vColor;
#endif
	
#ifdef DCC_MAX
	if (light.rgb == vec3(0.0))
    	light = vec3(1.0);
#endif	

	mediump vec4 color = vec4( light * diffuseColor.rgb, diffuseColor.a ); // PUB Bug Fixed ['6511301']: '[UPD5][ANMP][GT-i9082][SHOP][AP][Not so mini gun deluxe]: Some weapons have no texture. - <thien.pq>
		
#ifdef USE_NORMALMAP
	mediump float NdotH = max(0.0,dot(normalTS, halfVectorTS));
#else	
	mediump float NdotH = max(0.0,dot(netNormalOS, halfVectorOS));
#endif	

	lowp float specIntensity  =  pow(NdotH, SpecularPower);
	lowp float specIntensity_ = SpecularFactor * specIntensity * SunOcclusionFactor;
	lowp vec3 specular = Light0Specularcolor.rgb * specIntensity_;
	
#ifdef DIFFUSE_ALPHA_REFLECTION
	specular*=color.a; 
#else
	specular*=specularMask; 
#endif			

	color.rgb += specular;

#ifdef DCC_MAX
	light += vec3(1.0, 1.0, 1.0); //Overwrite light for max, without affecting bindings
#endif

	mediump vec3 cubemapColor = textureCube(ReflectionSampler, cubMapTexCoord).rgb; // PUB Bug Fixed ['6511301']: '[UPD5][ANMP][GT-i9082][SHOP][AP][Not so mini gun deluxe]: Some weapons have no texture. - <thien.pq>
	cubemapColor *= cubemapColor;
	
#ifdef DIFFUSE_ALPHA_REFLECTION
	color.rgb += cubemapColor * StaticReflection * color.a;
#else
	color.rgb += cubemapColor * StaticReflection * specularMask;
#endif	

#ifdef ALPHA_BLEND
	color.a *= Object_Alpha;		
#else
	color.a = 1.0;
#endif

#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif

	color.rgb = sqrt(color.rgb);
	
	color.rgb += sunFactor.rgb;

#if defined(TONED) && !defined(BYPASS_TONE_MAPPING)
	color.rgb = color.rgb * ToneGain + ToneOffset;
#endif

#ifdef DCC_MAX
	color.rgb = mix( color.rgb,  texture2D(DiffuseSampler, v_texCoordNDotL.xy).rgb, 0.5);
	color.w = max(1., color.w);
#endif
	
	gl_FragColor = color;
}