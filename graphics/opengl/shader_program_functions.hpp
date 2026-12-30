#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATEPROGRAMPROC = GLuint(APIENTRY*)();
    inline PFNGLCREATEPROGRAMPROC glCreateProgram;

    using PFNGLDELETEPROGRAMPROC = void(APIENTRY*)(GLuint program);
    inline PFNGLDELETEPROGRAMPROC glDeleteProgram;
}