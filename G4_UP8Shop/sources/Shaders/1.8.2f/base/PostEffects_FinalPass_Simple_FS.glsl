uniform	lowp	sampler2D	u_mainSourceBuffer;
varying	highp	vec2		v_texcoord;
uniform highp float 		u_magnitude;
uniform highp float 		u_offset;
uniform highp vec2 			u_position;

void main()
{
#ifdef SHOCK_WAVE
	mediump float d = length(v_texcoord - u_position);
	mediump vec2 dir = (v_texcoord - u_position) * exp(-d*u_offset) * u_magnitude;
	mediump vec4 color;
	color.x = texture2D(u_mainSourceBuffer, v_texcoord + dir).x;
	color.y = texture2D(u_mainSourceBuffer, v_texcoord + dir*1.5).y;
	color.z = texture2D(u_mainSourceBuffer, v_texcoord + dir*2.0).z;
	color.w = 1.0;
#else
	lowp vec4 color = texture2D(u_mainSourceBuffer, v_texcoord);
#endif
	gl_FragColor = color;
}
