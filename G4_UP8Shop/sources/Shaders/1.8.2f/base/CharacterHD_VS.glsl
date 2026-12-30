#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

#define LEFT_HAND  3
#define RIGHT_HAND  8


attribute highp vec4 Vertex DCC(: POSITION);
attribute highp vec3 Normal DCC(: NORMAL);
attribute highp vec3 Binormal DCC(: BINORMAL);
attribute highp vec3 Tangent DCC(: TANGENT);
attribute mediump vec2 texcoord0 DCC(: TEXCOORD0);

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);

varying lowp vec4 vColor DCC(: COLOR0);

varying mediump vec3 vViewDir;

varying mediump vec3 vLightDirection[2];

uniform highp vec3 eyeposition;

uniform lowp float SunOcclusionFactor;

uniform highp mat4 matWorldViewProjection;
uniform highp mat4 matWorld;					// Lighting
uniform highp mat4 matWorldIT;
uniform highp mat4 matWorldT;
uniform highp mat4 matViewIT;

uniform mediump vec3 Light0Direction;
uniform mediump vec3 Light1Direction;

#if defined HEAD_SIZE_CANCELLATION
uniform highp float u_bottom;
uniform highp float u_top;
uniform mediump float u_offset;
uniform mediump float u_roofZ;
#endif

#if defined(SKINNED) && !defined(DCC_MAX)
	uniform highp mat4 BoneMatrices[48];
	uniform highp vec4 WeightMask;
	attribute mediump vec4 SkinWeights;
	attribute mediump vec4 SkinIndices;
#endif

#ifdef FG
	varying lowp float vFogFactor;
	uniform highp vec2 fogstartend;
	uniform highp mat4 matWorldViewT;
#endif

varying highp		vec4    v_positionWorldSpace;	
varying highp		vec4    v_positionScreenSpace;

void main()
{
#if defined(SKINNED) && !defined(DCC_MAX)
    highp vec4 weights = SkinWeights * WeightMask;
    highp vec4 netPosition = vec4(0.0, 0.0, 0.0, 0.0);
    highp vec4 netNormal = vec4(0.0, 0.0, 0.0, 0.0);
	highp vec4 netTangent = vec4(0.0, 0.0, 0.0, 0.0);
	highp vec4 netBinormal = vec4(0.0, 0.0, 0.0, 0.0);

	mediump vec4 indices = SkinIndices;

    for (int i = 0; i < 4; i++)
    {
        int index = int(indices[i]);
        netPosition += weights[i] * (BoneMatrices[index] * vec4(Vertex.xyz, 1));
        netNormal += weights[i] * (BoneMatrices[index] * vec4(Normal.xyz, 0));
        netTangent += weights[i] * (BoneMatrices[index] * vec4(Tangent.xyz, 0)); 
        netBinormal += weights[i] * (BoneMatrices[index] * vec4(Binormal.xyz, 0));     
    }
 
#if defined HEAD_SIZE_CANCELLATION
	highp vec4 position = netPosition;
	position.z = min(position.z,u_roofZ);
	highp vec4 sm =  matWorldViewProjection * position;   
	mediump float offset = clamp((position.z - u_bottom)/(u_top - u_bottom), 0.0, 1.0) * u_offset / sm.w;
	lowp int id = int(indices[0]); 
	lowp int mul = int(id != LEFT_HAND && id != RIGHT_HAND);
	sm.z+= float(mul) * offset;
	gl_Position = sm; 
#else
	gl_Position = matWorldViewProjection * netPosition;   
#endif
    
   	mediump vec3 eye = normalize(eyeposition - netPosition.xyz);
	
	mediump mat3 objTangentXf; 

	objTangentXf = mat3(netTangent.x, netBinormal.x, netNormal.x,
        	                netTangent.y, netBinormal.y, netNormal.y,
            	            netTangent.z, netBinormal.z, netNormal.z);
							
	v_positionWorldSpace  = matWorld * netPosition; 
	v_positionScreenSpace = matWorldViewProjection * netPosition;

#else

#if defined HEAD_SIZE_CANCELLATION
	highp vec4 position = Vertex;
	position.z = min(position.z,u_roofZ);
	highp vec4 sm =  matWorldViewProjection * position;   
	mediump float offset = clamp((position.z - u_bottom)/(u_top - u_bottom), 0.0, 1.0) * u_offset / sm.w;
	sm.z+=offset; 
	gl_Position = sm;
#else
	gl_Position = matWorldViewProjection * Vertex;   
#endif

	mediump vec3 eye = normalize(eyeposition - Vertex.xyz);
	
	mediump mat3 objTangentXf; //build object to tangent space transform matrix 
    highp vec4 netNormal = matWorld * vec4(Normal.xyz, 0);
	highp vec4 netTangent = matWorld * vec4(Tangent.xyz, 0);
	highp vec4 netBinormal = matWorld * vec4(Binormal.xyz, 0);
	#ifdef DCC_MAX
		objTangentXf = mat3(netBinormal.x, -netTangent.x, netNormal.x,
        	                netBinormal.y, -netTangent.y, netNormal.y,
            	            netBinormal.z, -netTangent.z, netNormal.z);
	#else
		objTangentXf = mat3(netTangent.x, netBinormal.x, netNormal.x,
        	                netTangent.y, netBinormal.y, netNormal.y,
            	            netTangent.z, netBinormal.z, netNormal.z);
	#endif
	
	v_positionWorldSpace  = matWorld * Vertex; 
	v_positionScreenSpace = matWorldViewProjection * Vertex;
	
#endif

	#ifdef DCC_MAX
	vLightDirection[0] = (objTangentXf * Light0Direction)*0.0001 + normalize(vec3(1.0, 1.0, 1.0));
	vLightDirection[1] = (objTangentXf * Light1Direction)*0.0001 + vec3(0.0, 0.0, 1.0);
	#else	
	vLightDirection[0] = objTangentXf * Light0Direction;
	vLightDirection[1] = objTangentXf * Light1Direction;
	#endif
	
	vViewDir = objTangentXf * normalize(eye);

	vTexCoord0 = texcoord0;

#ifdef FG
	#if defined(SKINNED) && !defined(DCC_MAX)
		highp float fogDistance = dot(matWorldViewT[2], netPosition);
	#else
		highp float fogDistance = dot(matWorldViewT[2], Vertex); //length(fogVector);
	#endif
	vFogFactor = clamp((-fogDistance - fogstartend[0]) / (fogstartend[1] - fogstartend[0]), 0.0, 1.0);
#endif
} // main end
