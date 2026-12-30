//#define ADDITIVE
//#define DIFFUSE_TINT
//#define TONED


/* @Emmanuel: Did some changes here.. We always need to use the alpha component separately.
// I added this alpha to the ColorMapSampler operations and changed the two different effects
// that are interpolated regarding time (vTimer). 
*/

uniform sampler2D 	ColorMapSampler;
uniform sampler2D 	ColorMapSampler_alpha;

uniform sampler2D 	MasksSampler;
uniform sampler2D 	MasksSampler_alpha;

uniform lowp 	vec4 		DiffuseTint;

// == Interpolators 	== //
varying   	mediump 	vec2 vCoord0;
varying		mediump		vec2 vOffsetMapCoord0;
varying		highp		vec2 vOffsetMapCoord1;
varying		highp		vec2 vOffsetMapCoord2;
varying		mediump		vec2 vGridUV;
varying		highp		vec2 vStarsUV;
varying		mediump		float vTimer;
varying   	lowp		vec4 vColor;

void main()
{	
	highp float OffsetMap0 = texture2D(MasksSampler, vOffsetMapCoord0).r;	
		
	highp vec2 OffsetMap1 = vOffsetMapCoord0*0.5;
	OffsetMap1 += OffsetMap0*0.1;	
	OffsetMap1 += vOffsetMapCoord1;
	
	//Stars Sampling
	lowp vec4 ColorSample = vec4(texture2D(ColorMapSampler, (OffsetMap1 / 2.0)*(vStarsUV / 3.0)).rgb, texture2D(ColorMapSampler_alpha, fract(OffsetMap1)*fract(vStarsUV)).g);
	
	highp vec4 OffsetMap2 = texture2D(MasksSampler, OffsetMap1);
	OffsetMap1 = vOffsetMapCoord2;									
	OffsetMap1 += OffsetMap2.r * 0.5;
	
	lowp vec4 ColorMap = vec4(texture2D(ColorMapSampler, OffsetMap1).rgb, texture2D(ColorMapSampler, OffsetMap1).g);			
	lowp vec4 Highlight = ColorSample * ColorMap.a;
	lowp float Grid = (texture2D(MasksSampler, vGridUV)).g ;

	//Transition Gridmap
	lowp float GridMap = texture2D(MasksSampler, vec2(OffsetMap2.g,OffsetMap2.g)).r; 	//Transition Gridmap	

	// Using no gridmap version. 	
	lowp vec4 final	=  Grid * mix((ColorMap * (ColorSample + Highlight)) * 0.7, 0.4 + (ColorMap - GridMap), vTimer);	

	gl_FragColor =  final ;
}