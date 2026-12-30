#ifdef DCC_MAX
	#define DCC( x ) x 
#else
	#define DCC( x )
#endif

attribute highp vec4 Vertex DCC(: POSITION);
attribute mediump vec2 TexCoord0 DCC(: TEXCOORD0);

varying highp	vec2 v_texcoord;

varying mediump vec2 vCoordL1;
varying mediump vec2 vCoordL2;
varying mediump vec2 vCoordL3;
varying mediump vec2 vCoordL4;
varying mediump vec2 vCoordR1;
varying mediump vec2 vCoordR2;
varying mediump vec2 vCoordR3;
varying mediump vec2 vCoordR4;

uniform highp vec2 viewportdimension;

void main(void)
{
    gl_Position = vec4(0.02, 0.02, 0.0, 0.0) * Vertex + vec4(0.0, 0.0, 0.0, 1.0);
	v_texcoord = TexCoord0;
	
	mediump float blurFactor = 1.0 / viewportdimension.x; 
	
#ifdef HORIZONTAL
	//vCoordL4 = vec2(max(0.0, TexCoord0.x - 4.0*blurFactor), TexCoord0.y);
	vCoordL3 = vec2(TexCoord0.x - 3.0*blurFactor, TexCoord0.y);
	vCoordL2 = vec2(TexCoord0.x - 2.0*blurFactor, TexCoord0.y);
	vCoordL1 = vec2(TexCoord0.x - blurFactor, TexCoord0.y);
	vCoordR1 = vec2(TexCoord0.x + blurFactor, TexCoord0.y);
	vCoordR2 = vec2(TexCoord0.x + 2.0*blurFactor, TexCoord0.y);
	vCoordR3 = vec2(TexCoord0.x + 3.0*blurFactor, TexCoord0.y);
	//vCoordR4 = vec2(min(0.99, TexCoord0.x + 4.0*blurFactor), TexCoord0.y);
#else
	//vCoordL4 = vec2(TexCoord0.x, max(0.0, TexCoord0.y - 4.0*blurFactor));
	vCoordL3 = vec2(TexCoord0.x, TexCoord0.y - 3.0*blurFactor);
	vCoordL2 = vec2(TexCoord0.x, TexCoord0.y - 2.0*blurFactor);
	vCoordL1 = vec2(TexCoord0.x, TexCoord0.y - blurFactor);
	vCoordR1 = vec2(TexCoord0.x, TexCoord0.y + blurFactor);
	vCoordR2 = vec2(TexCoord0.x, TexCoord0.y + 2.0*blurFactor);
	vCoordR3 = vec2(TexCoord0.x + 3.0*blurFactor, TexCoord0.y);
	//vCoordR3 = vec2(TexCoord0.x, TexCoord0.y + 3.0*blurFactor);
	//vCoordR4 = vec2(TexCoord0.x, min(0.99, TexCoord0.y + 4.0*blurFactor));
#endif

}
