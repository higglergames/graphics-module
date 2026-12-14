#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLENABLEPROC = void(APIENTRY*)(GLenum capability);
    inline PFNGLENABLEPROC glEnable;

    using PFNGLDISABLEPROC = void(APIENTRY*)(GLenum capability);
    inline PFNGLDISABLEPROC glDisable;

    // TODO maybe use the newer one? we have it in the other project
    using PFNGLBLENDFUNCPROC = void(APIENTRY*)(GLenum source_factor, GLenum destination_factor);
    inline PFNGLBLENDFUNCPROC glBlendFunc;
}