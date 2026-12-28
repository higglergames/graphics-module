#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
     using PFNGLCLEARPROC = void(APIENTRY*)(GLbitfield mask);
     inline PFNGLCLEARPROC glClear;

     using PFNGLCLEARCOLORPROC = void(APIENTRY*)(GLfloat red, GLfloat green, GLfloat blue, GLfloat alpha);
     inline PFNGLCLEARCOLORPROC glClearColor;

     using PFNGLDRAWARRAYSPROC = void(APIENTRY*)(GLenum mode, GLint first, GLint count);
     inline PFNGLDRAWARRAYSPROC glDrawArrays;

     using PFNGLDRAWELEMENTSPROC = void(APIENTRY*)(GLenum mode, GLint count, GLenum type, const void* indices);
     inline PFNGLDRAWELEMENTSPROC glDrawElements;

     using PFNGLDRAWELEMENTSINSTANCEDBASEINSTANCEPROC = void(APIENTRY*)(GLenum mode, GLint count, GLenum type, const void* indices, GLint instance_count, GLuint base_instance);
     inline PFNGLDRAWELEMENTSINSTANCEDBASEINSTANCEPROC glDrawElementsInstancedBaseInstance;

     using PFNGLVIEWPORTPROC = void(APIENTRY*)(GLint x, GLint y, GLint width, GLint height);
     inline PFNGLVIEWPORTPROC glViewport;

     using PFNGLREADNPIXELSPROC = void(APIENTRY*)(GLint x, GLint y, GLint width, GLint height, GLenum format, GLenum type, GLint size, void* data);
     inline PFNGLREADNPIXELSPROC glReadnPixels;
}