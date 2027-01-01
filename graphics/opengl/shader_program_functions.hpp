#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    // TODO maybe put them into a shader_functions file togheter with the shader_stage_functions?

    using PFNGLCREATEPROGRAMPROC = GLuint(APIENTRY*)();
    inline PFNGLCREATEPROGRAMPROC glCreateProgram;

    using PFNGLDELETEPROGRAMPROC = void(APIENTRY*)(GLuint program);
    inline PFNGLDELETEPROGRAMPROC glDeleteProgram;

    using PFNGLATTACHSHADERPROC = void(APIENTRY*)(GLuint program, GLuint shader);
    inline PFNGLATTACHSHADERPROC glAttachShader;

    using PFNGLDETACHSHADERPROC = void(APIENTRY*)(GLuint program, GLuint shader);
    inline PFNGLDETACHSHADERPROC glDetachShader;

    using PFNGLLINKPROGRAMPROC = void(APIENTRY*)(GLuint program);
    inline PFNGLLINKPROGRAMPROC glLinkProgram;

    using PFNGLUSEPROGRAMPROC = void(APIENTRY*)(GLuint program);
    inline PFNGLUSEPROGRAMPROC glUseProgram;
}