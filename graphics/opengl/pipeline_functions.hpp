#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLENABLEPROC = void(APIENTRY*)(GLenum capability);
    inline PFNGLENABLEPROC glEnable;

    using PFNGLDISABLEPROC = void(APIENTRY*)(GLenum capability);
    inline PFNGLDISABLEPROC glDisable;

    using PFNGLBLENDFUNCSEPARATEPROC = void(APIENTRY*)(GLenum source_rgb, GLenum destination_rgb, GLenum source_alpha, GLenum destination_alpha);
    inline PFNGLBLENDFUNCSEPARATEPROC glBlendFuncSeparate;
}