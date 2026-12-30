#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif


varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);

uniform mediump vec4 Light0DiffuseColor;
uniform mediump vec4 Light1DiffuseColor;

uniform lowp vec4 Light0Ambientcolor;

varying mediump vec3 vLightDirection[2];

uniform lowp sampler2D DiffuseSampler;

#ifdef AL
	uniform lowp float Object_Alpha;
#endif

uniform lowp sampler2D NormalSampler;

uniform lowp float SunOcclusionFactor;

uniform lowp vec4 sunFactor;

#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

uniform lowp sampler2D ColorVarMask;
uniform lowp sampler2D ColorVarMask_Alpha;
uniform lowp vec3 ColorVar1;
uniform lowp vec3 ColorVar2;
uniform lowp vec3 ColorVar3;
uniform lowp vec3 ColorVar4;

void main()
{
	mediump vec3 lightDirection = normalize(vLightDirection[0]);
	
	lowp vec3 Diffuse = texture2D(DiffuseSampler, vTexCoord0).xyz;
	Diffuse*=Diffuse;
	
	lowp vec4 ColorMask = texture2D(ColorVarMask, vTexCoord0);
	ColorMask.a = texture2D(ColorVarMask_Alpha, vTexCoord0).r; //Android
	
	lowp vec3 diffuseColor = Diffuse;
	diffuseColor += ColorVar1 * ColorMask.x;
	diffuseColor += ColorVar2 * ColorMask.y;
	diffuseColor += ColorVar3 * ColorMask.z;
	diffuseColor += ColorVar4 * ColorMask.w;
	
	Diffuse = clamp(diffuseColor, 0.0, 1.0);
	
	lowp vec4 normalAndSpecular = texture2D(NormalSampler, vTexCoord0);
	
	lowp vec3 normal = normalAndSpecular.xyz * 2.0 - 1.0;
	normal = normalize(normal);
			
	mediump float nDotVP0 = max(0.0, dot(normal, lightDirection));
	mediump vec3 mainLight = Light0DiffuseColor.xyz * nDotVP0;
	
	//indirect light
	mediump float nDotVP1 = 0.5 + 0.5 * dot(normal, normalize(vLightDirection[1]));
	mediump vec3 secondaryLight = Light1DiffuseColor.xyz * nDotVP1;
	

    	mediump vec3 lightColor =  mainLight * SunOcclusionFactor + secondaryLight + Light0Ambientcolor.xyz;

	mediump vec4 color = vec4(lightColor * Diffuse, 1.0);
		
#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif
	
	color.xyz = sqrt(color.xyz);
	
	color.rgb += sunFactor.rgb;
	
#ifdef AL
	color.a *= Object_Alpha;
#endif


	gl_FragColor = color;
} // main end
