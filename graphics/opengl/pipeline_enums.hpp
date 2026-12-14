#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    enum class pipeline_option : GLenum
    {
        blend            = GL_BLEND,
        cull_face        = GL_CULL_FACE,
        depth_test       = GL_DEPTH_TEST,
        framebuffer_srgb = GL_FRAMEBUFFER_SRGB
    };

    enum class pipeline_blend_factor : GLenum
    {
        one                 = GL_ONE,
        src_alpha           = GL_SRC_ALPHA,
        one_minus_src_alpha = GL_ONE_MINUS_SRC_ALPHA
    };
}