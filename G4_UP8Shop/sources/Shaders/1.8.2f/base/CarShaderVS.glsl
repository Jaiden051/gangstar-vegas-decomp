//#define FG

#ifdef DCC_MAX
	#define DCC( x ) x 
#else
	#define DCC( x )
#endif


attribute highp vec4 Vertex DCC(: POSITION);
attribute mediump vec3 Normal DCC(: NORMAL);
attribute mediump vec2 TexCoord0 DCC(: TEXCOORD0);

varying	mediump vec2 vCoord0 DCC(: TEXCOORD1);

varying highp vec3 vNormal DCC(: TEXCOORD2);

uniform highp mat4 World;
uniform highp mat4 WorldIT;
uniform highp mat4 WorldViewProjection;
uniform	highp mat4 WorldViewIT;

uniform highp mat4 matWorld;

varying highp vec3 vPositionWS;

#ifdef FG
	varying lowp float vFogFactor;
	uniform highp vec2 fogstartend;
	uniform highp mat4 matWorldViewT;
#endif

#if defined(SKINNED) && !defined(DCC_MAX)

#if !defined(BONE_COUNT)
#define BONE_COUNT 8
#endif

uniform highp mat4 BoneMatrices[BONE_COUNT];
uniform highp vec4 WeightMask;
attribute mediump vec4 SkinWeights;
attribute mediump vec4 SkinIndices;
#else
#endif //SKINNED

void main(void)
{

#if defined SKINNED && !defined(DCC_MAX)
    highp vec4 weights = SkinWeights * WeightMask;
    highp vec4 netPosition = vec4(0.0, 0.0, 0.0, 0.0);
    highp vec4 netNormal = vec4(0.0, 0.0, 0.0, 0.0);

	vec4 indices = SkinIndices;

    for (int i = 0; i < 4; i++)
    {
        int index = int(indices[i]);
        netPosition += weights[i] * (BoneMatrices[index] * vec4(Vertex.xyz, 1));
        netNormal += weights[i] * (BoneMatrices[index] * vec4(Normal.xyz, 0));    
    }
 
  	vPositionWS = (World * netPosition).xyz;
	gl_Position = WorldViewProjection * netPosition;
	
	vNormal = (World * netNormal).xyz;
		
#else // SKINNED

  	vPositionWS = (World * Vertex).xyz;
	gl_Position = WorldViewProjection * Vertex;
	
	vNormal = normalize( (World * vec4(Normal.xyz, 0.0)).xyz );
	
#endif // SKINNED

/////////////////////////
//Fog factor output	   //
/////////////////////////
#ifdef FG
#if defined(SKINNED) && !defined(DCC_MAX)
	highp float fogDistance = dot(matWorldViewT[2], netPosition);
#else
	highp float fogDistance = dot(matWorldViewT[2], Vertex);
#endif
	vFogFactor = clamp((-fogDistance - fogstartend[0]) / (fogstartend[1] - fogstartend[0]), 0.0, 1.0);
#endif
	
	vCoord0 = TexCoord0;

}