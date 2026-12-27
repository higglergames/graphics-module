#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    enum class shader_stage_type : GLenum
    {
        vertex   = 0x8B31, // GL_VERTEX_SHADER
        fragment = 0x8B30  // GL_FRAGMENT_SHADER
    };
}