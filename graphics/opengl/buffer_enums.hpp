#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    enum class buffer_target : GLenum
    {
        uniform = 0x8A11, // GL_UNIFORM_BUFFER,
        storage = 0x90D2  // GL_SHADER_STORAGE_BUFFER
    };

    enum class buffer_flags : GLbitfield
    {
        none    = 0,
        dynamic = 0x00000100 // GL_DYNAMIC_STORAGE_BIT
    };
}