//
// Created by denglibin on 19-5-7.
//

#ifndef OPENGL_INPUT_H
#define OPENGL_INPUT_H
#ifdef  __cplusplus
extern "C"
    {
#endif

#include "GLFW/glfw3.h"

//输入事件函数
//输入控制，检查用户是否按下了返回键(Esc)
void processInput(GLFWwindow *window);

#ifdef  __cplusplus
}
#endif
#endif //OPENGL_INPUT_H
