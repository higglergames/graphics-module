#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATESHADERPROC = GLuint(APIENTRY*)(GLenum type);
    inline PFNGLCREATESHADERPROC glCreateShader;

    using PFNGLDELETESHADERPROC = void(APIENTRY*)(GLuint shader);
    inline PFNGLDELETESHADERPROC glDeleteShader;

    using PFNGLSHADERSOURCEPROC = void(APIENTRY*)(GLuint shader, GLint count, const GLchar* const* sources, const GLint* lengths);
    inline PFNGLSHADERSOURCEPROC glShaderSource;

    using PFNGLCOMPILESHADERPROC = void(APIENTRY*)(GLuint shader);
    inline PFNGLCOMPILESHADERPROC glCompileShader;
}