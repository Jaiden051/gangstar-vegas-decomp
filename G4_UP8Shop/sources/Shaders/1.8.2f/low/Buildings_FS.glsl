#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);
varying mediump vec2 vTexCoord1 DCC(: TEXCOORD1);

uniform lowp sampler2D DiffuseSampler;
uniform lowp sampler2D LightMapSampler;
 
#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

uniform lowp vec4 sunFactor;

void main()
{
	lowp vec4 Diffuse = texture2D(DiffuseSampler, vTexCoord0);
	
	lowp vec3 lmcolor = texture2D(LightMapSampler, vTexCoord1).rgb;

	lowp vec3 color = Diffuse.rgb * lmcolor;
	
	color += sunFactor.rgb;

#ifdef FG
	color = mix(color, fogcolor.xyz, vFogFactor);
#endif
  
	gl_FragColor = vec4(color, 1.0);
} 
