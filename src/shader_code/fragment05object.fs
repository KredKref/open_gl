
#version 460 core
out vec4 FragColor; //输出变量
uniform vec3 objectColor; //物体颜色
uniform vec3 lightColor; //灯光颜色
void main()
{
   FragColor = vec4(lightColor * objectColor, 1.0); //物体片段着色器,物体反射的颜色=物体颜色*灯管颜色
}