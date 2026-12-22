#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    enum class context_state : GLenum
    {
        samples                         = GL_SAMPLES,
        context_flags                   = GL_CONTEXT_FLAGS,
        uniform_buffer_offset_alignment = GL_UNIFORM_BUFFER_OFFSET_ALIGNMENT,

        max_texture_size                = GL_MAX_TEXTURE_SIZE,
        max_renderbuffer_size           = GL_MAX_RENDERBUFFER_SIZE,
        max_samples                     = GL_MAX_SAMPLES
    };
}