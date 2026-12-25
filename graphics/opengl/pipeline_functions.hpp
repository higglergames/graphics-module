#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLENABLEPROC = void(APIENTRY*)(GLenum capability);
    inline PFNGLENABLEPROC glEnable;

    using PFNGLDISABLEPROC = void(APIENTRY*)(GLenum capability);
    inline PFNGLDISABLEPROC glDisable;

    using PFNGLBLENDFUNCSEPARATEPROC = void(APIENTRY*)(GLenum src_rgb, GLenum dst_rgb, GLenum src_alpha, GLenum dst_alpha);
    inline PFNGLBLENDFUNCSEPARATEPROC glBlendFuncSeparate;

    using PFNGLDEPTHMASKPROC = void(APIENTRY*)(GLboolean flag);
    inline PFNGLDEPTHMASKPROC glDepthMask;

    // TODO maybe this needs to go in another place?
    // TODO remove this when we are not using 1 single channel anymore and we kind of use 4 channels always
    using PFNGLPIXELSTOREIPROC = void(APIENTRY*)(GLenum name, GLint value);
    inline PFNGLPIXELSTOREIPROC glPixelStorei;
}