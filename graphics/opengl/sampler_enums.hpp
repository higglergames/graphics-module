#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    enum class sampler_filter : GLenum
    {
        mipmap_nearest = 0x2700, // GL_NEAREST_MIPMAP_NEAREST
        mipmap_linear  = 0x2703, // GL_LINEAR_MIPMAP_LINEAR

        nearest        = 0x2600, // GL_NEAREST
        linear         = 0x2601  // GL_LINEAR
    };

    enum class sampler_wrap : GLenum
    {
        clamp_to_edge = 0x812F, // GL_CLAMP_TO_EDGE
        mirrored      = 0x8370, // GL_MIRRORED_REPEAT
        repeat        = 0x2901  // GL_REPEAT
    };

    enum class sampler_compare : GLenum
    {
        less_equal = 0x0203 // GL_LEQUAL
    };
}