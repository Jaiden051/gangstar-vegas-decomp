uniform lowp sampler2D TextureSampler;
uniform lowp vec4 DiffuseColor;
uniform lowp vec4 AdditiveColor;

#ifdef SPLIT_ALPHA
uniform lowp sampler2D TextureSampler_alpha;
#endif

varying highp vec2 vTexCoord0;
varying lowp vec4 vColor0;

void main()
{
#ifdef SPLIT_ALPHA
	// @Emmanuel >> DON'T YOU FUCKING ERASE THIS! Gets rid of stupid retarded line on pawn shop's black dude.
	lowp vec4 color = vec4(texture2D(TextureSampler, vTexCoord0).rgb,
						   texture2D(TextureSampler_alpha, vec2(vTexCoord0.x - 0.0009, vTexCoord0.y + 0.0009)).g); 
#else
	lowp vec4 color = texture2D(TextureSampler, vTexCoord0);
#endif
	color = (color + DiffuseColor) * vColor0;

	gl_FragColor = color + AdditiveColor;
}
