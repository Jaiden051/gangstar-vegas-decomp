#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

attribute highp vec4 Vertex DCC(: POSITION);
attribute mediump vec2 texcoord0 DCC(: TEXCOORD0);

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);

uniform highp mat4 matWorldViewProjection;


#ifdef FG
	varying lowp float vFogFactor;
	uniform highp vec2 fogstartend;
	uniform highp mat4 matWorldViewT;
#endif

void main()
{	
	gl_Position = matWorldViewProjection * Vertex;
 
	vTexCoord0 = texcoord0;

#ifdef FG
	highp float fogDistance = dot(matWorldViewT[2], Vertex);//length(fogVector);
	vFogFactor = clamp((-fogDistance - fogstartend[0]) / (fogstartend[1] - fogstartend[0]), 0.0, 1.0);
#endif
} // main end
