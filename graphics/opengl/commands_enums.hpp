#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    enum class command_primitive : GLenum
    {
        lines     = 0x0001, // GL_LINES,
        triangles = 0x0004  // GL_TRIANGLES
    };

    enum class command_clear_buffer : GLbitfield
    {
        color   = 0x00004000, // GL_COLOR_BUFFER_BIT,
        depth   = 0x00000100, // GL_DEPTH_BUFFER_BIT,
        stencil = 0x00000400  // GL_STENCIL_BUFFER_BIT
    };
}