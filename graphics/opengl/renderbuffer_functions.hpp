#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATERENDERBUFFERSPROC = void(APIENTRY*)(GLint count, GLuint* renderbuffers);
    inline PFNGLCREATERENDERBUFFERSPROC glCreateRenderbuffers;

    using PFNGLNAMEDRENDERBUFFERSTORAGEPROC = void(APIENTRY*)(GLuint renderbuffer, GLenum internalformat, GLint width, GLint height);
    inline PFNGLNAMEDRENDERBUFFERSTORAGEPROC glNamedRenderbufferStorage;

    using PFNGLNAMEDRENDERBUFFERSTORAGEMULTISAMPLEPROC = void(APIENTRY*)(GLuint renderbuffer, GLint samples, GLenum internal_format, GLint width, GLint height);
    inline PFNGLNAMEDRENDERBUFFERSTORAGEMULTISAMPLEPROC glNamedRenderbufferStorageMultisample;

    using PFNGLDELETERENDERBUFFERSPROC = void(APIENTRY*)(GLint count, const GLuint* renderbuffers);
    inline PFNGLDELETERENDERBUFFERSPROC glDeleteRenderbuffers;
}