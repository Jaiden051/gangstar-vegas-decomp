#ifdef DCC_MAX
	#define DCC( x ) x 
#else
	#define DCC( x )
#endif

attribute highp vec4 Vertex DCC(: POSITION);
attribute mediump vec2 TexCoord0 DCC(: TEXCOORD0);

varying 	highp	vec2 v_texcoord;

void main()
{
    gl_Position = vec4(0.02, 0.02, 0.0, 0.0) * Vertex + vec4(0.0, 0.0, 0.0, 1.0);
	v_texcoord = TexCoord0;
}
