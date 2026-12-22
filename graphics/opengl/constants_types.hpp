#pragma once

namespace graphics::opengl
{
    using GLenum     = std::uint32_t;
    using GLbitfield = std::uint32_t;
    using GLboolean  = std::uint8_t;
    using GLubyte    = std::uint8_t;
    using GLchar     = char;
    using GLint      = std::int32_t;
    using GLsize     = std::int32_t; // TODO remove it and let just the GLint
    using GLuint     = std::uint32_t;
    using GLfloat    = float;
    using GLintptr   = std::intptr_t;
    using GLsizeptr  = std::intptr_t; // TODO remove it and let just the GLintptr
}