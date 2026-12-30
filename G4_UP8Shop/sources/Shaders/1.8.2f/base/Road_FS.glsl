#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif

// PUB Fix shadow of Road - <thien.pq>
/*
#ifdef DCC_MAX
#extension  GL_NV_shadow : require
#else
#ifdef GL_ES
#extension GL_EXT_shadow_samplers : require
#endif
#endif
*/
// PUB END

#if defined(REQUEST_USE_LIGHTMAP) && !defined(BYPASS_USE_LIGHTMAP)
#define USE_LIGHTMAP
#endif

//Fel| Fix for PowerSGX544MP //keep android
#ifndef REQUEST_USE_LIGHTMAP
#define REQUEST_USE_LIGHTMAP
#endif

varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);
varying mediump vec2 vTexCoord1 DCC(: TEXCOORD1);
varying mediump vec3 v_normal DCC(: TEXCOORD2);

#ifdef USE_TRANSITION_TEXTURE
	uniform lowp sampler2D TransitionSampler;
#endif // USE_TRANSITION_TEXTURE

varying lowp vec4 vColor DCC(: COLOR0);

uniform lowp sampler2D DiffuseSampler;

#if defined(USE_VERTEX_PAINT_DIFFUSE_MIX)
uniform lowp sampler2D DiffuseSamplerG;
uniform lowp sampler2D DiffuseSamplerB;
#endif

#ifdef USE_LIGHTMAP
	uniform lowp sampler2D LightMapSampler;
	uniform lowp sampler2D LightMapSampler_alpha;
#endif

uniform highp vec3 Light0Direction;
uniform mediump vec4 Light0DiffuseColor;
uniform mediump vec4 Light1DiffuseColor;

uniform lowp vec4 Light0Ambientcolor;

uniform lowp float lmboost;

uniform lowp vec3 lmpercentage0;
uniform lowp vec3 lmpercentage1;
 
#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

//Fel| Fix for PowerSGX544MP  
#ifndef TONED
#define TONED
#endif

#ifdef TONED
	uniform lowp vec3 ToneGain;
	uniform lowp vec3 ToneOffset;
#endif

uniform lowp vec4 sunFactor;
  
varying highp		vec4    v_positionWorldSpace;
varying highp		vec4    v_positionScreenSpace;

uniform highp mat4 LiSPMatrix; 

// PUB Fix shadow of Road - <thien.pq>
uniform highp sampler2D ShadowMap;
/*
#ifdef DCC_MAX
uniform highp sampler2D ShadowMap;
#else
uniform highp sampler2DShadow ShadowMap;
#endif
*/
// PUB END

uniform highp vec2 viewportdimension;

uniform lowp vec3 shadowColor;
uniform mediump float shadowMapFactor;

highp float offset_lookup(highp vec3 coord, highp vec2 offset)
{ 
	coord.xy +=offset / 2048.0;
	// PUB Fix shadow of Road - <thien.pq>
	return float( texture2D(ShadowMap, coord.xy).r > coord.z );
	/*
#ifdef DCC_MAX
	return texture(ShadowMap, coord.xy).r;
#elif defined GL_ES
	return shadow2DEXT(ShadowMap, coord);
#else
	return shadow2D(ShadowMap, coord).r;
#endif
	*/
	// PUB END
}

void main()
{
	// Should be slope-based
	highp float bias = 0.001;
	
	// Compute vertex position in LS
	highp vec4 posLS =  LiSPMatrix * vec4(v_positionWorldSpace.xyz, 1.0);
	posLS /= posLS.w;
	posLS.xyz = posLS.xyz * 0.5 + 0.5;
	posLS.y = 1.0 - posLS.y ;
	posLS.z = clamp(posLS.z, 0.0,1.0);
	posLS.z -= bias;
	
	// Fetch shadow map
	highp float visibility = 0.0;
	
	highp vec2 screenPos = v_positionScreenSpace.xy / v_positionScreenSpace.w * 0.5 * viewportdimension;
	
	highp vec2 offset = fract(screenPos * 0.5);
	offset = step(offset, vec2(0.5));

	highp vec3 posLSv3 = posLS.xyz;
	visibility += offset_lookup(posLSv3, offset + vec2(-1.5, 0.5));
	visibility += offset_lookup(posLSv3, offset + vec2(0.5, 0.5));
	visibility += offset_lookup(posLSv3, offset + vec2(-1.5, -1.5));
	visibility += offset_lookup(posLSv3, offset + vec2(0.5, -1.5));
	
	visibility *=0.25;

#ifdef USE_TRANSITION_TEXTURE
	lowp vec4 Diffuse1 = texture2D(DiffuseSampler, vTexCoord0);
	lowp vec4 Diffuse2 = texture2D(TransitionSampler, vTexCoord0);
	
	lowp vec4 Diffuse = mix(Diffuse1, Diffuse2, vColor.g);
#else
#ifdef USE_VERTEX_PAINT_DIFFUSE_MIX
	lowp float DiffuseTexR = texture2D(DiffuseSampler, vTexCoord0).r;
	lowp float DiffuseTexG = texture2D(DiffuseSamplerG, vTexCoord0).r;
	lowp float DiffuseTexB = texture2D(DiffuseSamplerB, vTexCoord0).r;
	lowp vec3 DiffuseTex = vec3(DiffuseTexR, DiffuseTexG, DiffuseTexB);
	lowp float DiffuseValue = dot(DiffuseTex, vColor.rgb);	
	lowp vec4 Diffuse = vec4(DiffuseValue, DiffuseValue, DiffuseValue, 1.0);
#else
	lowp vec4 Diffuse = texture2D(DiffuseSampler, vTexCoord0);
#endif	
#endif

 	lowp vec4 color = Diffuse;

#ifdef USE_LIGHTMAP
	lowp vec3 lmcolor = ( texture2D(LightMapSampler, vTexCoord1).rgb * lmpercentage0
	#ifdef DCC_MAX
						//want lmpercentage1 bound, but not LightMapSampler_alpha (maxGlitch issue, it's supposed to be an automatic)
						+ texture2D(LightMapSampler, vTexCoord1).rgb * lmpercentage1 
	#else
						+ texture2D(LightMapSampler_alpha, vTexCoord1).rgb * lmpercentage1
	#endif
						);

	mediump vec3 luminanceFilter = vec3(0.299, 0.587, 0.114); 
	mediump float lightmap = dot(lmcolor,luminanceFilter); 
	mediump float shadow =  dot(shadowColor, luminanceFilter);
	mediump float corrected = min(max(lightmap - shadow, 0.0) * shadowMapFactor, 1.0);
	mediump vec3 shadowColorCorrected = lmcolor *(1.0 - corrected) + shadowColor * corrected;
	color.rgb *= mix(shadowColorCorrected, lmcolor, vec3(visibility));
#endif
	

	color.rgb += sunFactor.rgb;

#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif

#ifdef TONED	
	color.rgb = color.rgb * ToneGain + ToneOffset;
#endif

	gl_FragColor = clamp(color, 0.0, 1.0);
} // main end
