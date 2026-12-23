#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATEBUFFERSPROC = void(APIENTRY*)(GLint count, GLuint* buffers);
    inline PFNGLCREATEBUFFERSPROC glCreateBuffers;

    using PFNGLDELETEBUFFERSPROC = void(APIENTRY*)(GLint count, const GLuint* buffers);
    inline PFNGLDELETEBUFFERSPROC glDeleteBuffers;

    using PFNGLNAMEDBUFFERSTORAGEPROC = void(APIENTRY*)(GLuint buffer, GLintptr size, const void* data, GLbitfield flags);
    inline PFNGLNAMEDBUFFERSTORAGEPROC glNamedBufferStorage;

    using PFNGLNAMEDBUFFERSUBDATAPROC = void(APIENTRY*)(GLuint buffer, GLintptr offset, GLintptr size, const void* data);
    inline PFNGLNAMEDBUFFERSUBDATAPROC glNamedBufferSubData;

    using PFNGLBINDBUFFERBASEPROC = void(APIENTRY*)(GLenum target, GLuint index, GLuint buffer);
    inline PFNGLBINDBUFFERBASEPROC glBindBufferBase;

    using PFNGLBINDBUFFERRANGEPROC = void(APIENTRY*)(GLenum target, GLuint index, GLuint buffer, GLintptr offset, GLintptr size);
    inline PFNGLBINDBUFFERRANGEPROC glBindBufferRange;
}
