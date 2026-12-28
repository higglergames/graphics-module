#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    enum class context_state : GLenum
    {
        samples                  = 0x80A9, // GL_SAMPLES
        context_flags            = 0x821E, // GL_CONTEXT_FLAGS
        uniform_buffer_alignment = 0x8A34, // GL_UNIFORM_BUFFER_OFFSET_ALIGNMENT

        max_texture_size         = 0x0D33, // GL_MAX_TEXTURE_SIZE
        max_renderbuffer_size    = 0x84E8, // GL_MAX_RENDERBUFFER_SIZE
        max_samples              = 0x8D57  // GL_MAX_SAMPLES
    };
}