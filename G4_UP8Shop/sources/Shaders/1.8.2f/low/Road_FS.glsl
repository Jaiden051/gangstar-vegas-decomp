#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

#if defined(REQUEST_USE_LIGHTMAP) && !defined(BYPASS_USE_LIGHTMAP)
#define USE_LIGHTMAP
#endif

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);
varying mediump vec2 vTexCoord1 DCC(: TEXCOORD1);
varying lowp vec4 vColor DCC(: COLOR0);

#ifdef USE_TRANSITION_TEXTURE
	uniform lowp sampler2D TransitionSampler;
#endif // USE_TRANSITION_TEXTURE

uniform lowp sampler2D DiffuseSampler;

#if defined(USE_VERTEX_PAINT_DIFFUSE_MIX)
uniform lowp sampler2D DiffuseSamplerG;
uniform lowp sampler2D DiffuseSamplerB;
#endif

#ifdef USE_LIGHTMAP
	uniform lowp sampler2D LightMapSampler;
#endif
 
#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

uniform lowp vec4 sunFactor;
  
void main()
{
#ifdef USE_TRANSITION_TEXTURE
	lowp vec4 Diffuse1 = texture2D(DiffuseSampler, vTexCoord0);
	lowp vec4 Diffuse2 = texture2D(TransitionSampler, vTexCoord0);
	
	lowp vec4 Diffuse = mix(Diffuse1, Diffuse2, vColor.g);
#else
#ifdef USE_VERTEX_PAINT_DIFFUSE_MIX
	lowp float DiffuseTexR = texture2D(DiffuseSampler, vTexCoord0).r;
	lowp float DiffuseTexG = texture2D(DiffuseSamplerG, vTexCoord0).r;
	lowp float DiffuseTexB = texture2D(DiffuseSamplerB, vTexCoord0).r;
	lowp vec3 DiffuseTex = vec3(DiffuseTexR, DiffuseTexG, DiffuseTexB);
	lowp float DiffuseValue = dot(DiffuseTex, vColor.rgb);	
	lowp vec4 Diffuse = vec4(DiffuseValue, DiffuseValue, DiffuseValue, 1.0);
#else
	lowp vec4 Diffuse = texture2D(DiffuseSampler, vTexCoord0);
#endif	
#endif

 	lowp vec4 color = Diffuse;

#ifdef USE_LIGHTMAP
	lowp vec3 lmcolor =  texture2D(LightMapSampler, vTexCoord1).rgb;

	color.rgb *= lmcolor;
#endif
	color.rgb += sunFactor.rgb;

#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif

	gl_FragColor = clamp(color, 0.0, 1.0);
} // main end
