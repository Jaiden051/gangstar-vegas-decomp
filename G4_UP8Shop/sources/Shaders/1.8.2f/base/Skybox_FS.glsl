varying	highp	vec2	v_texcoord;
varying highp 	vec3	v_skyColor;

void main()
{
	gl_FragColor = vec4( v_skyColor, 1.0); 
}
