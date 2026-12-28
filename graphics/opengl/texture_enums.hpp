#pragma once

#include "constants.hpp"

namespace graphics::opengl
{
    // TODO check if we are using all these formats - delete the constants as well if not
    enum class texture_format : GLenum
    {
        r8               = GL_R8, // TODO this can disapear at some point when we are not using the fonts with a single channel?

        rgb8             = GL_RGB8,
        rgba8            = GL_RGBA8,
        rgba16f          = GL_RGBA16F, // TODO remove the f

        srgb8            = GL_SRGB8,
        srgb8_alpha8     = GL_SRGB8_ALPHA8,

        depth24          = GL_DEPTH_COMPONENT24,
        depth32f         = GL_DEPTH_COMPONENT32F, // TODO remove the f
        depth24_stencil8 = GL_DEPTH24_STENCIL8
    };

    enum class pixel_format : GLenum
    {
        none = 0x0000, // GL_NONE
        red  = 0x1903, // GL_RED
        rgb  = 0x1907, // GL_RGB
        rgba = 0x1908  // GL_RGBA
    };
}