#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

//#define FG

uniform mediump sampler2D WaterNormal1;
uniform mediump sampler2D WaterNormal2;
uniform lowp sampler2D WaterBuffer;
uniform lowp sampler2D NormalMapSampler_alpha; // Android
uniform lowp sampler2D Diffuse_alpha; // Android

uniform mediump vec4 Light0DiffuseColor;
uniform mediump vec4 Light1DiffuseColor;
uniform lowp vec4 Light0Ambientcolor;
uniform mediump vec3 Light0Direction;
uniform mediump vec3 Light1Direction;

varying	  highp vec2 vCoord0;
varying	  highp vec2 vCoord1;
varying	  lowp  vec3 vColor DCC(: COLOR0);

uniform   highp   mat4 ProjectionMatrix;
uniform mediump float u_waterClearness;

varying	  highp vec3 v_worldPos;
varying	  highp vec3 v_viewPos;
varying	  highp vec4 v_screenPosition;

uniform mediump vec3 u_waterColor;
uniform mediump float u_waterSpecular;
uniform lowp sampler2D WaterDiffuseTexture;
uniform mediump vec3 u_lowWaterTransperent;

uniform	highp mat4 ViewIT;

uniform mediump float u_AdditionalSpecular;

#ifdef FG
	varying mediump float vFogFactor;
#endif
	uniform mediump vec4 fogcolor;   

uniform mediump float Water_Alpha;

uniform highp vec3 eyeposition;

void main()
{
	highp float Glossiness = 100.0;

#if defined HIGH_WATER
	highp vec2 baseUV = v_screenPosition.xy / v_screenPosition.w * vec2(0.5, -0.5) + vec2(0.5);
	
	highp vec3 NormalMap = texture2D(WaterNormal1, vCoord0).xyz + texture2D(WaterNormal2, vCoord1).xyz - 1.0;
		
	highp vec3 ViewDirection = normalize(eyeposition - v_worldPos);
	highp vec3 normal = normalize(NormalMap);
	highp float NDotL = dot(normal, Light0Direction);
	highp float specPower = pow(max(0.0, dot(((2.0 * NDotL) * normal) - Light0Direction, ViewDirection)), Glossiness);

	
	mediump vec2 distortedUV = baseUV + NormalMap.xy * 0.05;
	
	lowp vec4 undistorted = texture2D(WaterBuffer, baseUV);
	lowp vec4 distorted = texture2D(WaterBuffer, distortedUV);
	
	lowp vec3 refractionColor = mix(distorted.xyz, undistorted.xyz, distorted.a);
		
	highp vec3 color = refractionColor * u_waterColor;
	color*=color;
	
	highp float NDotL2 = 0.5 + 0.5 * dot(normal, Light1Direction);
	
	color.rgb *= Light0Ambientcolor.rgb + Light0DiffuseColor.rgb * abs(NDotL) + Light1DiffuseColor.rgb * NDotL2;
	color.rgb += Light0DiffuseColor.rgb * specPower * u_waterSpecular;
	
	#ifdef FG
	color = mix(color, fogcolor.xyz, vFogFactor);
	#endif
	
	color.rgb = sqrt(color.rgb);
	
	gl_FragColor = vec4(color,1.0);
#endif

#ifdef LOW_WATER
	highp vec4 color = texture2D(WaterDiffuseTexture, vCoord0) + texture2D(WaterDiffuseTexture, vCoord1) * 0.5;
	color.rgb *= vColor;	
	color.a = Water_Alpha; // PUB Fix PowerVR 540 - <thien.pq>

#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif
	gl_FragColor = color;
#endif

#ifdef WATER_MASK
	gl_FragColor = vec4(0.0,0.0,0.0,0.0);
#endif
}
