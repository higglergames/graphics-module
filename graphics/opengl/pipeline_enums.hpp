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
}