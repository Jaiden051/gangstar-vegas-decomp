#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif


varying highp vec2 vTexCoord0 DCC(: TEXCOORD0);
varying highp vec2 vTexCoord1 DCC(: TEXCOORD1);

varying lowp vec4 vColor DCC(: COLOR0);

uniform lowp sampler2D DiffuseSampler;
uniform lowp sampler2D DiffuseSampler_alpha; // Android

uniform lowp sampler2D LightMapSampler;

uniform lowp sampler2D CubeMapMask;
uniform lowp sampler2D CubeMapMask_alpha; // Android
 
#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

uniform samplerCube CubeMapSampler;

varying highp vec3 vReflection;
varying mediump vec3 vReflectionAmount;
uniform lowp float cubeMapColorFactor;
uniform lowp float cubeMapGlareFactor;

uniform lowp vec4 sunFactor;


void main()
{

	lowp vec4 DiffuseRaw = texture2D(DiffuseSampler, vTexCoord0);
	mediump vec4 mask = texture2D(CubeMapMask, vTexCoord0);
	mask.a = texture2D(CubeMapMask_alpha,vTexCoord0).g;
	lowp vec3 Diffuse =  DiffuseRaw.xyz;
	
	lowp vec3 reflectedColor = textureCube(CubeMapSampler, vReflection).rgb;
	
	lowp float cubeMask = mask.w;
	lowp float nightColor = cubeMask * cubeMapGlareFactor;
	
	lowp vec3 color = (1.0 + nightColor ) * Diffuse;

	lowp vec3 lmcolor = texture2D(LightMapSampler, vTexCoord1).rgb;

	color *= lmcolor;
	
	color += reflectedColor * vReflectionAmount * cubeMask;

	color += sunFactor.rgb;

#ifdef FG
	color = mix(color, fogcolor.xyz, vFogFactor);
#endif
  
	gl_FragColor = vec4(color, 1.0);
} // main end
