uniform	lowp	sampler2D	u_mainSourceBuffer;
uniform	lowp	sampler2D	u_secondSourceBuffer;

varying	highp	vec2		v_texcoord;

uniform	lowp	float	u_bloomFactor;

uniform highp float u_magnitude;
uniform highp float u_offset;
uniform highp vec2 u_position;

void main()
{

#ifdef SHOCK_WAVE
	mediump float d = length(v_texcoord - u_position);
	mediump vec2 dir = (v_texcoord - u_position) * exp(-d*u_offset) * u_magnitude;
	mediump vec3 color;
	color.x = texture2D(u_mainSourceBuffer, v_texcoord + dir).x;
	color.y = texture2D(u_mainSourceBuffer, v_texcoord + dir*1.5).y;
	color.z = texture2D(u_mainSourceBuffer, v_texcoord + dir*2.0).z;
#else
	lowp vec3 color = texture2D(u_mainSourceBuffer, v_texcoord).rgb;

#endif
	lowp vec3 b = texture2D(u_secondSourceBuffer, v_texcoord).rgb;
	gl_FragColor = vec4(color + b * u_bloomFactor, 1.0);
}
