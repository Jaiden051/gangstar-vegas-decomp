uniform lowp mat4 ColorMatrix; // Android

#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

//#define FG

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);

varying lowp vec4 vColor DCC(: COLOR0);

uniform lowp sampler2D DiffuseSampler;

// @Emmanuel
#ifndef AL
	uniform lowp sampler2D ColorVarMask_alpha; // Android
	uniform lowp sampler2D DiffuseSampler_alpha; // Android
#endif

#if defined (AL)
	uniform lowp float Object_Alpha;
#endif

uniform lowp vec4 sunFactor;

#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

uniform lowp sampler2D ColorVarMask;
uniform lowp vec3 ColorVar1;
uniform lowp vec3 ColorVar2;
uniform lowp vec3 ColorVar3;
uniform lowp vec3 ColorVar4;

#define TONED
#ifdef TONED
	uniform lowp vec3 ToneGain;
	uniform lowp vec3 ToneOffset;
#endif

void main()
{
	lowp vec4 Diffuse = texture2D(DiffuseSampler, vTexCoord0);
	Diffuse *= Diffuse;
	lowp vec4 ColorMask = texture2D(ColorVarMask, vTexCoord0);

	// @Emmanuel
#ifndef AL	
	Diffuse.a = texture2D(DiffuseSampler_alpha, vTexCoord0).g; // Android	
	ColorMask.a = texture2D(ColorVarMask_alpha, vTexCoord0).g; // Android
#endif
	
	lowp vec3 diffuseColor = Diffuse.rgb;
	diffuseColor += ColorVar1 * ColorMask.x;
	diffuseColor += ColorVar2 * ColorMask.y;
	diffuseColor += ColorVar3 * ColorMask.z;
	diffuseColor += ColorVar4 * ColorMask.w;
	
	Diffuse.rgb = clamp(diffuseColor, 0.0, 1.0);

	mediump vec4 color = vColor * Diffuse;

#ifdef AL
	color.a *= Object_Alpha;
#endif

#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif

	color.xyz = sqrt(color.xyz);

	color.rgb += sunFactor.rgb;

	gl_FragColor = clamp(color, 0.0, 1.0);
} // main end
