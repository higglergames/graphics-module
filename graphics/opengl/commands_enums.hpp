#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    enum class command_primitive : GLenum
    {
        lines     = GL_LINES,
        triangles = GL_TRIANGLES
    };

    enum class command_clear_buffer : GLbitfield
    {
        color   = GL_COLOR_BUFFER_BIT,
        depth   = GL_DEPTH_BUFFER_BIT,
        stencil = GL_STENCIL_BUFFER_BIT
    };

    [[nodiscard]] constexpr command_clear_buffer operator|(const command_clear_buffer left, const command_clear_buffer right)
    {
        return static_cast<command_clear_buffer>(std::to_underlying(left) | std::to_underlying(right));
    }
}