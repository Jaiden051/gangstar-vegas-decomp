#ifdef DCC_MAX
	#define DCC(x) x 
#else
	#define DCC(x)
#endif


varying highp vec3 vPositionWS;
varying	mediump vec2 vCoord0 DCC(: TEXCOORD1);
varying mediump vec3 vColor DCC(: TEXCOORD2);
varying highp vec3 vNormal DCC(: TEXCOORD2);

#ifdef IS_TINTED_GLASS
uniform lowp vec3 TintedGlassColor;
#endif 

uniform lowp sampler2D DiffuseSampler;

#ifdef SPLIT_ALPHA
uniform lowp sampler2D DiffuseSampler_alpha;
#endif

#if defined(USE_STATIC_REFLECTION)
uniform lowp samplerCube ReflectionSampler;
#endif

uniform highp vec3 eyeposition;

#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

#ifdef COLOR_VAR
	uniform lowp sampler2D ColorVarMask;
	uniform lowp vec3 ColorVar1;
	uniform lowp vec3 ColorVar2;
	uniform lowp vec3 ColorVar3;
	uniform lowp vec3 ColorVar4;
#endif

uniform highp mat4 World;

uniform lowp vec3 destroyedColorOffset;

void main()
{

#ifdef IS_TINTED_GLASS
	lowp vec4 color;
#else
	#ifdef SPLIT_ALPHA
	lowp vec4 color = vec4(texture2D(DiffuseSampler, vCoord0).rgb, texture2D(DiffuseSampler_alpha, vCoord0).g);
	#else
	lowp vec4 color = texture2D(DiffuseSampler, vCoord0);
	#endif
	
	lowp vec3 diffuseColor = color.rgb;
	
	#ifdef COLOR_VAR
	lowp vec4 ColorMask = texture2D(ColorVarMask, vCoord0);	
	diffuseColor += ColorVar1 * ColorMask.x;
	diffuseColor += ColorVar2 * ColorMask.y;
	diffuseColor += ColorVar3 * ColorMask.z;
	diffuseColor += ColorVar4 * ColorMask.w;
	diffuseColor = min(diffuseColor, 1.0);
	color.rgb = diffuseColor;
	#endif
	
	color.rgb = max(color.rgb - destroyedColorOffset.rgb, 0.0);
	
	color.xyz *= vColor; 
				
#endif


#ifdef IS_TINTED_GLASS
	highp vec3 viewDir = eyeposition - vPositionWS;
	mediump vec3 V = -normalize(viewDir);
	mediump vec3 normal = normalize(vNormal);
	mediump vec4 R = vec4(reflect(V, normal), 0.0);
	lowp vec3 cubemapColor = textureCube(ReflectionSampler, R.xyz).rgb;
	mediump float vdotn = -dot(V, normal);
	
	highp vec3 cmColor = clamp(cubemapColor, 0.,.5);
	mediump float cmLum = dot(cmColor,vec3(.30,.59,.11));
	color.rgb = TintedGlassColor + cmColor;
	color.a = 1.0 - vdotn + cmLum;
#endif

#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif

	gl_FragColor = color;

}
