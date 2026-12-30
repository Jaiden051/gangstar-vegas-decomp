#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);

varying highp vec4 vPos DCC(: TEXCOORD1);

uniform lowp sampler2D DiffuseSampler;

uniform highp vec4 LowCityBlend;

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

	highp float zndc = vPos.z / vPos.w;	
	
	highp float Zbuffer = LowCityBlend.x * zndc + LowCityBlend.y;
	highp float alpha = (Zbuffer - LowCityBlend.z) * LowCityBlend.w; 
	alpha = clamp(alpha , 0.0, 1.0);
	color.w*=alpha;

	gl_FragColor = color;
} // main end
