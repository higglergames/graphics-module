#pragma once

#include "vertex_array_attribute_enums.hpp"

namespace graphics::opengl
{
    struct vertex_array_attribute
    {
        GLuint                      location;
        GLint                       components;
        vertex_array_attribute_type type;
        GLuint                      offset;
    };
}