#ifdef DCC_MAX
	#define DCC( x ) x 
#else
	#define DCC( x )
#endif

attribute highp vec4 Vertex DCC(: POSITION);
attribute mediump vec2 TexCoord0 DCC(: TEXCOORD0);


uniform mediump vec3 	u_celestialBodyDirection;
uniform highp   mat4 	MatViewI;
uniform highp   mat4	ProjectionMatrix;
uniform mediump vec3 	SkyDirection;
uniform mediump vec3 	SkyLuminanceXYZ;
uniform highp	float 	Exposition;
uniform highp	float 	SkyExpositionCorrection;

uniform highp	float 	CelestialBodyWeight;

varying highp	vec3 	v_skyColor;
varying highp	vec4 	v_screenPos;
varying	highp	vec3 	v_viewDir;
varying highp	vec2 	v_texcoord;


highp vec3 Perez(highp vec3 A, highp vec3 B, highp vec3 C, highp vec3 D, highp vec3 E, highp float costeta, highp float cosgamma)
{
	highp float _1_costeta = 1.0 / costeta;
	highp float cos2gamma = cosgamma * cosgamma;
	highp float gamma = acos(cosgamma);
	highp vec3 f = (vec3(1.0) + A * exp(B * _1_costeta)) * (vec3(1.0) + C *exp(D * gamma) + E * cos2gamma);
	return f;
}

void main()
{
	highp 	vec3 	lightDir = normalize(u_celestialBodyDirection);
	highp 	vec3 	skyDir = normalize(SkyDirection);
					
	v_screenPos = vec4(0.02, 0.02, 0.0, 0.0) * Vertex + vec4(0.0, 0.0, 0.0, 1.0);

	vec3 d = vec3(v_screenPos.x / ProjectionMatrix[0][0], v_screenPos.y / ProjectionMatrix[1][1], -1.0);

	v_viewDir =  (MatViewI * vec4(d,0.0)).xyz;
	v_viewDir.z = abs(v_viewDir.z);
	v_viewDir = normalize(v_viewDir);

	gl_Position = v_screenPos;

	highp vec3 A = vec3(-0.297800, -0.294200, -1.105600);
	highp vec3 B = vec3(-0.132200, -0.180800, -0.283300);
	highp vec3 C = vec3(0.211700, 0.194400, 5.279700);
	highp vec3 D = vec3(-1.027100, -1.741900, -2.335900);
	highp vec3 E = vec3(0.038600, 0.031100, 0.236300);
					
	highp float costeta = dot(v_viewDir, skyDir);
	highp float cosgamma = dot(v_viewDir, lightDir);
	highp float cosgammas = dot(skyDir, lightDir);
	
	cosgamma *= CelestialBodyWeight;
	cosgammas *= CelestialBodyWeight;

	highp vec3 P = Perez(A,B,C,D,E, costeta, cosgamma);			
	highp vec3 P0 = Perez(A,B,C,D,E, 1.0, cosgammas);			
        
	highp vec3 skyColorxyY = vec3(SkyLuminanceXYZ.x / (SkyLuminanceXYZ.x+SkyLuminanceXYZ.y + SkyLuminanceXYZ.z),			
							SkyLuminanceXYZ.y / (SkyLuminanceXYZ.x+SkyLuminanceXYZ.y + SkyLuminanceXYZ.z),			
							SkyLuminanceXYZ.y);			
    
	highp vec3 Yp = skyColorxyY * P / P0;			
				
	highp vec3 skyColorXYZ = vec3(Yp.x * Yp.z / Yp.y,Yp.z, (1.0 - Yp.x- Yp.y)*Yp.z/Yp.y);			
        
	highp mat3 m = mat3(			
  		3.240479, -0.969256, 0.055648, 			
   		-1.53715, 1.875991, -0.204043, 			
   		-0.49853, 0.041556, 1.057311  			
	);			
    
	v_skyColor = pow(m * (skyColorXYZ / Exposition * SkyExpositionCorrection) , vec3(1.0/2.2)) ;			
			
	v_texcoord = vec2(1.0, -1.0) * TexCoord0;
}
