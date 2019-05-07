//
// Created by denglibin on 19-5-7.
//

#ifndef OPENGL_TEXTURE_H
#define OPENGL_TEXTURE_H
/**
 * 纹理
 */
 /**
  * 创建纹理对象返回id
  * @param picPath 图片路径
  * @param index 第几个纹理单元(0开始)
  * @param colorType 颜色类型 GL_RGB GL_RGBA
  * @return
  */
unsigned  int createTextureObj(const char * picPath, int index, int colorType);

#endif //OPENGL_TEXTURE_H
