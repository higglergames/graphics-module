#pragma once

#include "commands_enums.hpp"
#include "commands_functions.hpp"

namespace graphics::opengl
{
    class Commands
    {
    public:
        static void clear(clear_buffer buffers)
        {
            glClear(static_cast<GLbitfield>(buffers));
        }

        static void clear_color(const float red, const float green, const float blue, const float alpha)
        {
            glClearColor(red, green, blue, alpha);
        }

        static void draw_vertices(primitive primitive, const GLint first, const GLsizei count)
        {
            glDrawArrays(static_cast<GLenum>(primitive), first, count);
        }

        static void draw_elements(primitive primitive, const GLint first, const GLsizei count)
        {
            const auto offset = static_cast<std::uintptr_t>(first) * sizeof(std::uint32_t);

            glDrawElements(static_cast<GLenum>(primitive), count, GL_UNSIGNED_INT, reinterpret_cast<const void*>(offset));
        }

        static void viewport(const GLint x, const GLint y, const GLsizei width, const GLsizei height)
        {
            glViewport(x, y, width, height);
        }

        Commands() = delete;
    };
}