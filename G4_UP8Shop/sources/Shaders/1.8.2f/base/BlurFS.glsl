uniform	lowp	sampler2D	u_mainSourceBuffer;

varying	highp	vec2 v_texcoord;

varying mediump vec2 vCoordL1;
varying mediump vec2 vCoordL2;
varying mediump vec2 vCoordL3;
varying mediump vec2 vCoordL4;
varying mediump vec2 vCoordR1;
varying mediump vec2 vCoordR2;
varying mediump vec2 vCoordR3;
varying mediump vec2 vCoordR4;

uniform	mediump vec4 u_bloorPower;

void main()
{
	lowp vec4 blurred = vec4(0.0);
   	
#ifdef HORIZONTAL 
   	blurred += pow(texture2D(u_mainSourceBuffer, vCoordL3), u_bloorPower) * 0.031251;
   	blurred += pow(texture2D(u_mainSourceBuffer, vCoordR3), u_bloorPower) * 0.031251;
   	blurred += pow(texture2D(u_mainSourceBuffer, vCoordL2), u_bloorPower) * 0.106235;
	blurred += pow(texture2D(u_mainSourceBuffer, vCoordR2), u_bloorPower) * 0.106235;
   	blurred += pow(texture2D(u_mainSourceBuffer, vCoordL1), u_bloorPower) * 0.221252;
	blurred += pow(texture2D(u_mainSourceBuffer, vCoordR1), u_bloorPower) * 0.221252;
   	blurred += pow(texture2D(u_mainSourceBuffer, v_texcoord), u_bloorPower) *	0.282524;
#else
   	blurred += texture2D(u_mainSourceBuffer, vCoordL3) * 0.031251;
   	blurred += texture2D(u_mainSourceBuffer, vCoordR3) * 0.031251;
   	blurred += texture2D(u_mainSourceBuffer, vCoordL2) * 0.106235;
	blurred += texture2D(u_mainSourceBuffer, vCoordR2) * 0.106235;
   	blurred += texture2D(u_mainSourceBuffer, vCoordL1) * 0.221252;
	blurred += texture2D(u_mainSourceBuffer, vCoordR1) * 0.221252;
   	blurred += texture2D(u_mainSourceBuffer, v_texcoord) *	0.282524;
#endif


	gl_FragColor = blurred;
}
