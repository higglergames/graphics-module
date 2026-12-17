#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    enum class buffer_storage : GLbitfield
    {
        dynamic = GL_DYNAMIC_STORAGE_BIT
    };
}