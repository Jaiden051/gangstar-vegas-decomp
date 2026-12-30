#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);

uniform lowp sampler2D DiffuseSampler;

#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

void main()
{
	lowp vec4 color = texture2D(DiffuseSampler, vTexCoord0);;
	
#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif // FG

	gl_FragColor = color;
} // main end
