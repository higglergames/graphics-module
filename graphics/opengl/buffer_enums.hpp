#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    enum class buffer_target : GLenum
    {
        uniform        = GL_UNIFORM_BUFFER,
        shader_storage = GL_SHADER_STORAGE_BUFFER
    };

    enum class buffer_flags : GLbitfield
    {
        none    = 0,
        dynamic = GL_DYNAMIC_STORAGE_BIT
    };

    [[nodiscard]] constexpr buffer_flags operator|(const buffer_flags left, const buffer_flags right)
    {
        return static_cast<buffer_flags>(std::to_underlying(left) | std::to_underlying(right));
    }
}