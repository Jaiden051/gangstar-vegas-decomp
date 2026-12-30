#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

attribute highp vec4 Vertex DCC(: POSITION);
attribute mediump vec2 texcoord0 DCC(: TEXCOORD0);

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);

varying highp vec4 vPos DCC(: TEXCOORD1);

uniform highp mat4 matWorldView;
uniform highp mat4 matProjection;
uniform highp mat4 matWorldViewProjection;

uniform lowp float LowCityBlend_ZBias;

#ifdef FG
	varying lowp float vFogFactor;
	uniform highp vec2 fogstartend;
	uniform highp mat4 matWorldViewT;
#endif

void main()
{	
	highp vec4 viewPosition = matWorldView * Vertex;
	highp vec4 pos = matProjection * viewPosition;
	viewPosition.z += LowCityBlend_ZBias;
	vPos = matProjection * viewPosition;
	pos.z = vPos.z * (pos.w / vPos.w);
	//gl_Position = pos;
	gl_Position = vPos;
 
	vTexCoord0 = texcoord0;

#ifdef FG
	highp float fogDistance = dot(matWorldViewT[2], Vertex);//length(fogVector);
	vFogFactor = clamp((-fogDistance - fogstartend[0]) / (fogstartend[1] - fogstartend[0]), 0.0, 1.0);
#endif
} // main end
