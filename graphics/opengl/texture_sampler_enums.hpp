#pragma once

namespace graphics::opengl
{
    enum class texture_sampler_filter : GLenum
    {
        nearest = GL_NEAREST,
        linear  = GL_LINEAR,
    };

    enum class texture_sampler_wrap : GLenum
{
        repeat          = GL_REPEAT,
        mirrored_repeat = GL_MIRRORED_REPEAT,
        clamp_to_edge   = GL_CLAMP_TO_EDGE
    };
}