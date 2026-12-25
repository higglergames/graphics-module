#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    enum class sampler_filter : GLenum
    {
        linear  = 0x2601, // GL_LINEAR
        nearest = 0x2600  // GL_NEAREST
    };

    enum class sampler_wrap : GLenum
    {
        repeat        = 0x2901, // GL_REPEAT
        mirrored      = 0x8370, // GL_MIRRORED_REPEAT
        clamp_to_edge = 0x812F  // GL_CLAMP_TO_EDGE
    };
}