#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATESHADERPROC = GLuint(APIENTRY*)(GLenum type);
    inline PFNGLCREATESHADERPROC glCreateShader;

    using PFNGLDELETESHADERPROC = void(APIENTRY*)(GLuint shader);
    inline PFNGLDELETESHADERPROC glDeleteShader;
}