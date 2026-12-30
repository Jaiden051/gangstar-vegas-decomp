#ifdef USE_HIGHT_REFLECTIONS
#undef USE_HIGHT_REFLECTIONS
#endif
#ifdef USE_IRRADIANCE
#undef USE_IRRADIANCE
#endif
#ifdef USE_DYNAMIC_REFLECTION
#undef USE_DYNAMIC_REFLECTION
#endif

// The shader below is a copy of GoldVS from the upper directory
//#define FG

#ifdef DCC_MAX
	#define DCC( x ) x 
	#undef USE_HIGHT_REFLECTIONS
#else
	#define DCC( x )
#endif



attribute highp 	vec4	Vertex DCC(: POSITION);
attribute mediump 	vec3	Normal DCC(: NORMAL);
attribute mediump 	vec2	TexCoord0 DCC(: TEXCOORD0);
#ifdef USE_NORMALMAP
attribute highp 	vec3 	Binormal DCC(: BINORMAL);
attribute highp 	vec3 	Tangent DCC(: TANGENT);
#endif

uniform highp 		mat4 	World;
uniform highp 		mat4 	WorldIT;
uniform highp 		mat4 	WorldViewProjection;
uniform	highp 		mat4 	WorldViewIT;
uniform highp 		mat4 	matWorld;
uniform lowp 		float	SunOcclusionFactor;
uniform mediump 	vec3 	Light0DirectionOS;

#ifdef USE_IRRADIANCE
uniform mediump 	vec4 	irdcAr; 
uniform mediump 	vec4 	irdcAg;
uniform mediump 	vec4 	irdcAb;
uniform mediump 	vec4 	irdcBr;
uniform mediump 	vec4 	irdcBg;
uniform mediump 	vec4 	irdcBb;
uniform mediump 	vec3 	irdcC;
uniform mediump 	vec2 	IrrAmbientDiffuseMult;
uniform lowp 		vec4 	AmbientColor;
varying lowp 		vec3 	vColor;
#endif

#ifndef USE_NORMALMAP
varying mediump vec3 		v_halfVectorOS;
#endif
varying highp 		vec3 	v_netNormalOS;
varying	mediump 	vec3	v_diffuseTexCoordAndNDotL;
varying	mediump		vec2 	v_falloffTexCoord;
varying mediump 	vec3 	v_viewOS;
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

#ifdef FG
	uniform highp 	vec2 	fogstartend;
	uniform highp 	mat4 	matWorldViewT;
	
	varying lowp 	float 	vFogFactor;
#endif

#if defined(SKINNED) && !defined(DCC_MAX)

#if !defined(BONE_COUNT)
#define BONE_COUNT 8
#endif

attribute mediump 	vec4 	SkinWeights;
attribute mediump 	vec4 	SkinIndices;

uniform highp 		mat4 	BoneMatrices[BONE_COUNT];
uniform highp 		vec4 	WeightMask;

#else
#endif //SKINNED

#if defined(SKINNED) && !defined(DCC_MAX)
uniform mediump		vec4 	EyePosition;
#else
uniform mediump		vec4 	EyePositionOS;
#endif

void main(void)
{

#if defined SKINNED && !defined(DCC_MAX)
    highp vec4 weights = SkinWeights * WeightMask;
    highp vec4 netPosition = vec4(0.0, 0.0, 0.0, 0.0);
    highp vec4 netNormal4 = vec4(0.0, 0.0, 0.0, 0.0);
	highp vec4 netTangent = vec4(0.0, 0.0, 0.0, 0.0);
	highp vec4 netBinormal = vec4(0.0, 0.0, 0.0, 0.0);

	vec4 indices = SkinIndices;

    for (int i = 0; i < 4; i++)
    {
        int index = int(indices[i]);
        netPosition += weights[i] * (BoneMatrices[index] * vec4(Vertex.xyz, 1));
        netNormal4 += weights[i] * (BoneMatrices[index] * vec4(Normal.xyz, 0));  
#ifdef USE_NORMALMAP		
        netTangent += weights[i] * (BoneMatrices[index] * vec4(Tangent.xyz, 0)); 
        netBinormal += weights[i] * (BoneMatrices[index] * vec4(Binormal.xyz, 0));    
#endif
    }
	
	v_netNormalOS = netNormal4.xyz;

  	gl_Position = WorldViewProjection * netPosition;
	v_diffuseTexCoordAndNDotL.z = max(0.0, dot(v_netNormalOS, Light0DirectionOS));	
	v_viewOS = normalize(EyePosition.xyz - netPosition.xyz);
	#ifdef USE_NORMALMAP
	mediump vec3 v_halfVectorOS;
	#endif
	v_halfVectorOS = normalize(Light0DirectionOS + v_viewOS);
	v_falloffTexCoord = (WorldViewIT * vec4(v_netNormalOS, 0.0)).xy * vec2(0.49, -0.49) + vec2(0.5, 0.5);
	
#ifdef USE_NORMALMAP	
	mediump mat3 objTangentXf; 
	#ifdef USE_HIGHT_REFLECTIONS
	v_netBinormalOS = normalize(netBinormal.xyz);
	v_netTangentOS = normalize(netTangent.xyz);
	#else
	mediump vec3 v_netBinormalOS = normalize(netBinormal.xyz);
	mediump vec3 v_netTangentOS = normalize(netTangent.xyz);
	#endif
	objTangentXf = mat3(v_netTangentOS.x, v_netBinormalOS.x, v_netNormalOS.x,
       	                v_netTangentOS.y, v_netBinormalOS.y, v_netNormalOS.y,
           	            v_netTangentOS.z, v_netBinormalOS.z, v_netNormalOS.z);
							
	v_lightTS = objTangentXf * Light0DirectionOS;
	v_halfVectorTS = objTangentXf * v_halfVectorOS;
#endif
	
#else // SKINNED


	gl_Position = WorldViewProjection * Vertex;
	v_netNormalOS = normalize(Normal.xyz);
	v_viewOS = normalize(EyePositionOS.xyz - Vertex.xyz);
	#ifdef USE_NORMALMAP
	mediump vec3 v_halfVectorOS;
	#endif
	v_halfVectorOS = normalize(Light0DirectionOS + v_viewOS);
	v_falloffTexCoord = (WorldViewIT * vec4(v_netNormalOS, 0.0)).xy * vec2(0.49, -0.49) + vec2(0.5, 0.5);
	v_diffuseTexCoordAndNDotL.z = max(0.0, dot(v_netNormalOS, Light0DirectionOS));
	
#ifdef USE_NORMALMAP	
	mediump mat3 objTangentXf; 
	#ifdef USE_HIGHT_REFLECTIONS
	v_netBinormalOS = normalize(Binormal.xyz);
	v_netTangentOS = normalize(Tangent.xyz);
	#else
	highp vec3 v_netBinormalOS = normalize(Binormal.xyz);
	highp vec3 v_netTangentOS = normalize(Tangent.xyz);
	#endif
	objTangentXf = mat3(v_netTangentOS.x, v_netBinormalOS.x, v_netNormalOS.x,
       	                v_netTangentOS.y, v_netBinormalOS.y, v_netNormalOS.y,
           	            v_netTangentOS.z, v_netBinormalOS.z, v_netNormalOS.z);
	#ifndef USE_IRRADIANCE
	v_lightTS = objTangentXf * Light0DirectionOS;
	#endif	
	v_halfVectorTS = objTangentXf * v_halfVectorOS;
#endif
						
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
	
	v_diffuseTexCoordAndNDotL.xy = TexCoord0;
	
#ifdef USE_IRRADIANCE
	
	mediump vec4 normal = vec4((World * vec4(v_netNormalOS, 0.0)).xyz, 1.0);
	
	normal.yz = normal.zy;
	normal.y *= -1.0;	
 
	mediump vec3 x1, x2, x3;
    
    // Linear + constant polynomial terms
	x1.r = dot(irdcAr,normal);
    x1.g = dot(irdcAg,normal);
    x1.b = dot(irdcAb,normal);

    // 4 of the quadratic polynomials
    mediump vec4 vB = normal.xyzz * normal.yzzx;   
    x2.r = dot(irdcBr,vB);
    x2.g = dot(irdcBg,vB);
    x2.b = dot(irdcBb,vB);

    // Final quadratic polynomial
    mediump float vC = normal.x*normal.x - normal.y*normal.y;
    x3 = irdcC.rgb * vC;    

   	lowp vec3 diffuse = x1 + x2 + x3;
    
    diffuse = max(vec3(0.0, 0.0, 0.0), diffuse);
	
	#ifdef DCC_MAX
    	IrrAmbientDiffuseMult = min(0.0, IrrAmbientDiffuseMult);
    	IrrAmbientDiffuseMult = max(0.0, IrrAmbientDiffuseMult);
	    vColor = vec4(1.0);
	    vColor.x += IrrAmbientDiffuseMult;
    #else
    	vColor = AmbientColor.xyz * IrrAmbientDiffuseMult.x + diffuse * IrrAmbientDiffuseMult.y;
    #endif

#endif

}