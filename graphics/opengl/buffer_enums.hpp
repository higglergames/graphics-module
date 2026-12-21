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
}