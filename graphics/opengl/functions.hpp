#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
     using  PFNGLCLEARPROC = void(APIENTRY*)(GLbitfield mask);
     inline PFNGLCLEARPROC glClear;

     using  PFNGLCLEARCOLORPROC = void(APIENTRY*)(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha);
     inline PFNGLCLEARCOLORPROC glClearColor;

     using  PFNGLDRAWARRAYSPROC = void(APIENTRY*)(GLenum mode, GLint first, GLsizei count);
     inline PFNGLDRAWARRAYSPROC glDrawArrays;

     using  PFNGLDRAWELEMENTSPROC = void(APIENTRY*)(GLenum mode, GLsizei count, GLenum type, const void* indices);
     inline PFNGLDRAWELEMENTSPROC glDrawElements;

     using  PFNGLVIEWPORTPROC = void (APIENTRY*)(GLint x, GLint y, GLsizei width, GLsizei height);
     inline PFNGLVIEWPORTPROC glViewport;
}