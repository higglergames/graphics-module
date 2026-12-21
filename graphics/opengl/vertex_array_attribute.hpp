#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    struct vertex_array_attribute
    {
        GLuint    location;
        GLint     components;
        GLenum    type;
        GLboolean normalized;
        GLuint    offset;
    };
}