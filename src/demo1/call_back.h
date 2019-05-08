//
// Created by denglibin on 19-5-7.
//

#ifndef OPENGL_CALL_BACK_H
#define OPENGL_CALL_BACK_H
#ifdef  __cplusplus
extern "C"
    {
#endif

#include <GLFW/glfw3.h>
/**
 * 回调函数
 */
/**
 * 窗口大小改变的回调函数
 * @param window 窗口指针
 * @param width 宽度
 * @param height 高度
 */
void frameSizeChangeCallBack(GLFWwindow *window, int width, int height);

#ifdef  __cplusplus
}
#endif
#endif //OPENGL_CALL_BACK_H
