#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

//#define FG

attribute highp vec4 Vertex DCC(: POSITION);
attribute highp vec3 Normal DCC(: NORMAL);

attribute mediump vec2 texcoord0 DCC(: TEXCOORD0);
attribute mediump vec2 texcoord1 DCC(: TEXCOORD1);

#if defined(UV_SCALE_OFFSET) || defined(UV_SCALE_OFFSET0)
	uniform mediump vec4 texcoord0_scaleoffset;
#endif
#if defined(UV_SCALE_OFFSET) || defined(UV_SCALE_OFFSET1)
	uniform mediump vec4 texcoord1_scaleoffset;
#endif

uniform highp vec3 eyepositionOS; 

varying highp vec2 vTexCoord0 DCC(: TEXCOORD0);
varying highp vec2 vTexCoord1 DCC(: TEXCOORD1);
varying highp vec2 vTexCoord2 DCC(: TEXCOORD2);

#ifdef FG
	varying lowp float vFogFactor;
	uniform highp vec2 fogstartend;
	uniform highp mat4 matWorldViewT;
#endif

uniform mediump float cubeMapFresnelPower;
uniform lowp vec4 cubeMapMinRef;
uniform lowp vec4 cubeMapMaxRef;
varying highp vec3 vReflection;
varying mediump vec3 vReflectionAmount;


uniform highp mat4 WorldMatrix;

uniform highp mat4 matWorldViewProjection;
uniform highp mat4 matWorldIT;
uniform highp mat4 matWorld;
uniform highp mat4 matViewIT;

uniform highp float detailMapTile;

void main()
{	
	gl_Position = matWorldViewProjection * Vertex;

	highp vec3 vPosToCamOS = normalize(eyepositionOS - Vertex.xyz);
	highp vec3 vReflectionOS = reflect(-vPosToCamOS, Normal);
	vReflection = (WorldMatrix * vec4(vReflectionOS, 0.0)).xyz;
	float fresnel = 1.0 - clamp(dot(vPosToCamOS, Normal), 0.00001, 1.0);
	fresnel = pow(fresnel, cubeMapFresnelPower);
	mediump vec3 reflectionAmount = mix(cubeMapMinRef.xyz, cubeMapMaxRef.xyz, fresnel);
	vReflectionAmount = reflectionAmount * cubeMapMaxRef.a * 4.0;

/////////////////////////
//UV coordinates output//						  	
/////////////////////////
	vTexCoord0 = texcoord0;	// Diffuse/Specular
#if defined(UV_SCALE_OFFSET) || defined(UV_SCALE_OFFSET0)
	vTexCoord0 = vTexCoord0 * texcoord0_scaleoffset.xy + texcoord0_scaleoffset.zw;
#endif

	vTexCoord1 = texcoord1;	// LightMap
#if defined(UV_SCALE_OFFSET) || defined(UV_SCALE_OFFSET1)
	vTexCoord1 = vTexCoord1 * texcoord1_scaleoffset.xy + texcoord1_scaleoffset.zw;
#endif

	vTexCoord2 = vTexCoord0 * detailMapTile;

/////////////////////////
//Fog factor output	   //
/////////////////////////
#ifdef FG
	highp float fogDistance = dot(matWorldViewT[2], Vertex);//length(fogVector);
	vFogFactor = clamp((-fogDistance - fogstartend[0]) / (fogstartend[1] - fogstartend[0]), 0.0, 1.0);
#endif
} // main end
