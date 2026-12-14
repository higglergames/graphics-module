#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    enum class primitive : GLenum
    {
        lines     = GL_LINES,
        triangles = GL_TRIANGLES
    };

    enum class clear_buffer : GLbitfield
    {
        color   = GL_COLOR_BUFFER_BIT,
        depth   = GL_DEPTH_BUFFER_BIT,
        stencil = GL_STENCIL_BUFFER_BIT
    };

    [[nodiscard]] constexpr clear_buffer operator|(const clear_buffer left, const clear_buffer right)
    {
        return static_cast<clear_buffer>(static_cast<GLbitfield>(left) | static_cast<GLbitfield>(right));
    }
}