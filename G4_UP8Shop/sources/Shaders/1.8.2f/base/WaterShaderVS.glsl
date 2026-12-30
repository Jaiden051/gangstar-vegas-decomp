#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

attribute highp   vec3 Normal DCC(: NORMAL);
attribute highp   vec4 Vertex DCC(: POSITION);
attribute highp	  vec2 TexCoord0 DCC(: TEXCOORD0);

#ifdef DCC_MAX
	attribute lowp    vec3 Color DCC(: TEXCOORD1);
#else
	attribute lowp    vec4 Color;
#endif

uniform highp 	float Time;

uniform   highp   mat4 WorldViewProjectionMatrix;
uniform   highp   mat4 ProjectionMatrix;
uniform   highp   mat4 WorldViewMatrix;
uniform   highp   mat4 ViewProjectionMatrix;
uniform   highp   mat4 WorldMatrix;
uniform   highp   mat4 WorldIT;

varying	  highp vec2 vCoord0;
varying	  highp vec2 vCoord1;
varying	  lowp  vec3 vColor DCC(: COLOR0);

varying	  highp vec3 v_worldPos;
varying	  highp vec3 v_viewPos;
varying	  highp vec4 v_screenPosition;

uniform highp vec2 WaveSpeed1;
uniform highp float WaterNormalTiling1;

uniform highp vec2 WaveSpeed2;
uniform highp float WaterNormalTiling2;

uniform mediump vec2 u_lowDeviceWaterTilingMul;
uniform mediump vec3 u_lowDeviceWaterColorMul;

uniform highp vec4 Light0Diffusecolor;
uniform highp vec4 Light1Diffusecolor;
	
#ifdef FG
	varying mediump float vFogFactor;
	uniform highp vec2 fogstartend;
	uniform highp mat4 matWorldViewT;
#endif

void main(void)
{
	// PUB Don't use varying - <thien.pq>
	/*
	v_worldPos = (WorldMatrix * vec4(Vertex.xyz, 1.0)).xyz;
	v_viewPos = (WorldViewMatrix * vec4(Vertex.xyz, 1.0)).xyz;
	v_screenPosition = WorldViewProjectionMatrix * vec4(Vertex.xyz, 1.0);
	*/
	highp vec3 tempWorldPos = (WorldMatrix * vec4(Vertex.xyz, 1.0)).xyz;
	highp vec4 tempScreenPosition = WorldViewProjectionMatrix * vec4(Vertex.xyz, 1.0);
	v_worldPos 		 = tempWorldPos;
	v_screenPosition = tempScreenPosition;
	// PUB END
	
	
#ifndef LOW_WATER
	vCoord0 = tempWorldPos.xy * WaterNormalTiling1 + Time * WaveSpeed1;
	vCoord1 = tempWorldPos.xy * WaterNormalTiling2 + Time * WaveSpeed2;
#else
	vCoord0 = (tempWorldPos.xy * WaterNormalTiling1 + Time * WaveSpeed1) * u_lowDeviceWaterTilingMul;
	vCoord1 = (tempWorldPos.xy * WaterNormalTiling2 + Time * WaveSpeed2) * u_lowDeviceWaterTilingMul;
#endif
	
	mediump vec3 light = Light0Diffusecolor.rgb + Light1Diffusecolor.rgb;
#ifdef DCC_MAX
	light += vec3(1.0);
#endif

#ifdef LOW_WATER
	vColor = Color.rgb * u_lowDeviceWaterColorMul * light;
#endif
	gl_Position = tempScreenPosition;
	
/////////////////////////
//Fog factor output	   //
/////////////////////////
#ifdef FG
	highp float fogDistance = dot(matWorldViewT[2], Vertex);
	vFogFactor = clamp((-fogDistance - fogstartend[0]) / (fogstartend[1] - fogstartend[0]), 0.0, 1.0);
#endif
	
}
