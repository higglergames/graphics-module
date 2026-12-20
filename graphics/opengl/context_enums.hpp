#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    enum class context_state : GLenum
    {
        samples                         = GL_SAMPLES,
        context_flags                   = GL_CONTEXT_FLAGS,
        uniform_buffer_offset_alignment = GL_UNIFORM_BUFFER_OFFSET_ALIGNMENT
    };
}