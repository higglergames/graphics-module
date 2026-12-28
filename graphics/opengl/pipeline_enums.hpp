#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    enum class pipeline_option : GLenum
    {
        blend                    = GL_BLEND,
        cull_face                = GL_CULL_FACE,
        depth_test               = GL_DEPTH_TEST,
        framebuffer_srgb         = GL_FRAMEBUFFER_SRGB,
        debug_output             = GL_DEBUG_OUTPUT,
        debug_output_synchronous = GL_DEBUG_OUTPUT_SYNCHRONOUS
    };

    enum class pipeline_blend_factor : GLenum
    {
        one                 = GL_ONE,
        src_alpha           = GL_SRC_ALPHA,
        one_minus_src_alpha = GL_ONE_MINUS_SRC_ALPHA
    };

    // TODO maybe this needs to go in another place?
    enum class pixel_store_option : GLenum
    {
        unpack_alignment = 0x0CF5 // GL_UNPACK_ALIGNMENT
    };
}