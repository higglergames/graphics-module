#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATESAMPLERSPROC = void(APIENTRY*)(GLint count, GLuint* samplers);
    inline PFNGLCREATESAMPLERSPROC glCreateSamplers;

    using PFNGLDELETESAMPLERSPROC = void(APIENTRY*)(GLint count, const GLuint* samplers);
    inline PFNGLDELETESAMPLERSPROC glDeleteSamplers;

    using PFNGLSAMPLERPARAMETERIPROC = void(APIENTRY*)(GLuint sampler, GLenum name, GLint value);
    inline PFNGLSAMPLERPARAMETERIPROC glSamplerParameteri;

    using PFNGLBINDSAMPLERPROC = void(APIENTRY*)(GLuint unit, GLuint sampler);
    inline PFNGLBINDSAMPLERPROC glBindSampler;
}