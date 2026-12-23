#pragma once

namespace graphics::opengl
{
    enum class texture_sampler_filter : GLenum
    {
        linear  = GL_LINEAR,
        nearest = GL_NEAREST
    };

    enum class texture_sampler_wrap : GLenum
{
        repeat        = GL_REPEAT,
        mirrored      = GL_MIRRORED_REPEAT,
        clamp_to_edge = GL_CLAMP_TO_EDGE
    };
}