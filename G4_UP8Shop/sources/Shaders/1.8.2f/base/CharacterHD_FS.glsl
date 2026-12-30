uniform lowp mat4 ColorMatrix; // Android

#ifdef DCC_MAX
	#define DCC(x) x
#else
	#define DCC(x)
#endif
// PUB Fix shadow of Character - <thien.pq>
/*
#if GL_ES
#extension GL_EXT_shadow_samplers : require
#endif
*/
// PUB END
varying mediump vec2 vTexCoord0 DCC(: TEXCOORD0);

#ifndef DCC_MAX
uniform mediump vec4 Light0DiffuseColor;
uniform mediump vec4 Light1DiffuseColor;
uniform lowp vec4 Light0Ambientcolor;
#endif

varying mediump vec3 vLightDirection[2];

uniform lowp sampler2D DiffuseSampler;
uniform lowp sampler2D SkinSpecularParameters;

#ifdef AL
	uniform lowp float Object_Alpha;
#endif

uniform mediump float Glossiness;

varying mediump vec3 vViewDir;

uniform lowp float SpecFactor;

uniform lowp sampler2D NormalSampler;

uniform lowp float SunOcclusionFactor;

uniform lowp vec4 sunFactor;

#ifdef FG
	varying lowp float vFogFactor;
	uniform lowp vec4 fogcolor;   
#endif

uniform lowp sampler2D ColorVarMask;
uniform lowp sampler2D ColorVarMask_Alpha; //Android
uniform lowp vec3 ColorVar1;
uniform lowp vec3 ColorVar2;
uniform lowp vec3 ColorVar3;
uniform lowp vec3 ColorVar4;

varying highp		vec4    v_positionWorldSpace;
varying highp		vec4    v_positionScreenSpace;

uniform highp mat4 LiSPMatrix; 

uniform mediump vec2 u_shadowMapSlope;

// PUB Fix shadow of Character - <thien.pq>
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

highp float PHBeckmann( mediump float ndoth, mediump float m )  
{  
	mediump float alpha = acos( ndoth );  
	highp float ta = tan( alpha );  
	highp float val = 1.0/(m*m*pow(ndoth,4.0))*exp(-(ta*ta)/(m*m));  
	return val;  
}  

highp float offset_lookup(highp vec3 coord, highp vec2 offset)
{ 
	coord.xy +=offset / 2048.0;
	// PUB Fix shadow of Character - <thien.pq>
	return float( texture2D(ShadowMap, coord.xy).r > coord.z );
	/*
#if GL_ES
	return shadow2DEXT(ShadowMap, coord);
#else

	#ifdef DCC_MAX
	return texture2D(ShadowMap, coord.xy).r;
	#else
	return shadow2D(ShadowMap, coord).r;
	#endif

#endif
	*/
	// PUB END
}

void main()
{
	highp vec3 lightDirection = normalize(vLightDirection[0]);

	mediump float slope = 1.0 - abs(lightDirection.z);
	highp float bias = u_shadowMapSlope.x + slope * u_shadowMapSlope.y;
	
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
	
	highp float offset_ = fract((screenPos.x + screenPos.y) * 0.5);
	mediump vec2 offset = vec2(step(offset_, 0.5));
	
	highp vec3 posLSv3 = posLS.xyz;
	visibility += offset_lookup(posLSv3, offset + vec2(-1.5, 0.5));
	visibility += offset_lookup(posLSv3, offset + vec2(0.5, 0.5));
	visibility += offset_lookup(posLSv3, offset + vec2(-1.5, -1.5));
	visibility += offset_lookup(posLSv3, offset + vec2(0.5, -1.5));
	
	visibility += offset_lookup(posLSv3, offset + vec2(-0.5, 1.5));
	visibility += offset_lookup(posLSv3, offset + vec2(1.5, 1.5));
	visibility += offset_lookup(posLSv3, offset + vec2(-0.5, -0.5));
	visibility += offset_lookup(posLSv3, offset + vec2(1.5, -0.5));
	
	visibility *=0.125;
	
	#ifdef DCC_MAX
	visibility = visibility * 0.00001 + 1.0 + 0.00001 * u_shadowMapSlope.x;
	#endif
	
	
	lowp vec3 Diffuse = texture2D(DiffuseSampler, vTexCoord0).xyz;
	Diffuse*=Diffuse;
	
	lowp vec4 ColorMask = texture2D(ColorVarMask, vTexCoord0);
	ColorMask.a = texture2D(ColorVarMask_Alpha, vTexCoord0).r; //Android
	
	lowp vec3 diffuseColor = Diffuse.rgb;
	diffuseColor += ColorVar1 * ColorMask.x;
	diffuseColor += ColorVar2 * ColorMask.y;
	diffuseColor += ColorVar3 * ColorMask.z;
	diffuseColor += ColorVar4 * ColorMask.w;
	
	Diffuse = clamp(diffuseColor, 0.0, 1.0);
	
	lowp vec3 normal =  (texture2D(NormalSampler, vTexCoord0) * 2.0 - 1.0).xyz; //Android
	normal = normalize(normal); //Android
	
	#ifdef DCC_MAX
	lowp vec4 Light0DiffuseColor = vec4(1.728,1.4668,0.9,1.24);
	lowp vec4 Light1DiffuseColor = vec4(0.08,0.112,0.19,1.0);
	lowp vec4 Light0Ambientcolor = vec4(0.0, 0.0, 0.0, 1.0);
	#endif
			
	mediump float nDotVP0 = max(0.0, dot(normal, lightDirection));
	mediump vec3 mainLight = Light0DiffuseColor.xyz * nDotVP0;
	
	//indirect light
	mediump float nDotVP1 = 0.5 + 0.5 * dot(normal, normalize(vLightDirection[1]));
	mediump vec3 secondaryLight = Light1DiffuseColor.xyz * nDotVP1;
	
	lowp vec3 SpecMap = texture2D(SkinSpecularParameters, vTexCoord0).rgb; //Android
	mediump vec3 lightColor =  mainLight * SunOcclusionFactor * visibility + secondaryLight + Light0Ambientcolor.xyz;

	mediump vec4 color = vec4(lightColor * Diffuse, 1.0);
		
	mediump vec3 V = normalize(vViewDir);  
	mediump vec3 h = lightDirection + V; // Unnormalized half-way vector  
	mediump vec3 H = normalize( h ); 
				
	highp float base = 1.0 - dot( V, H );  
	highp float exponential = pow( base, 5.0 );  
	highp float fresnel = exponential + 0.028 * ( 1.0 - exponential );  
			
	highp float ndotl = max(dot( normal, lightDirection ), 0.0);  
 
	highp float ndoth = max(dot( normal, H ), 0.0);  
	highp float PH = pow(2.0 * texture2D(SkinSpecularParameters, vec2(ndoth,0.0)).g, 10.0);  
	highp float F = fresnel;  
	highp float frSpec = max( PH * F / dot( h, h ), 0.0 );  
	//highp float spec = ndotl * normalAndSpecular.w * frSpec;
	highp float spec = ndotl * SpecMap.r * frSpec;  //Android
	
	#ifdef DCC_MAX
	SpecFactor = SpecFactor * 0.0001 + 0.5;
	#endif
	
	color.xyz += spec * Light0DiffuseColor.xyz * SpecFactor * SunOcclusionFactor * visibility;

#ifdef FG
	color.xyz = mix(color.xyz, fogcolor.xyz, vFogFactor);
#endif
	
	color.xyz = sqrt(color.xyz);
	
	color.rgb += sunFactor.rgb;
	
#ifdef AL
	color.a *= Object_Alpha;
#endif


#ifdef TONED	
	color.rgb = color.rgb * ToneGain + ToneOffset;
#endif

	gl_FragColor = color;
} // main end
