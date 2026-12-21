#pragma once

#include "vertex_array_attribute_enums.hpp"

namespace graphics::opengl
{
    struct vertex_array_attribute // TODO a better name here?
    {
        GLuint                      location;
        GLint                       components;
        vertex_array_attribute_type type;
        GLuint                      offset;
    };
}