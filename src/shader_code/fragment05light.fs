#version 460 core
out vec4 FragColor; //输出变量
uniform vec3 lightColor; //灯光颜色
void main()
{
  FragColor = vec4(lightColor,1.0);
}