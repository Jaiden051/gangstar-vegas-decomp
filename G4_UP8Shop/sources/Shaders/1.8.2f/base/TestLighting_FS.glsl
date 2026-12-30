#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

varying mediump vec2 vTexCoord0;

varying lowp float vSunOcclusionFactor;

void main()
{
	lowp vec4 Diffuse = vec4(vSunOcclusionFactor, vSunOcclusionFactor, vSunOcclusionFactor, 1.0);
	gl_FragColor = Diffuse;
}
