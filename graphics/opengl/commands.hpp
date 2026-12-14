#pragma once

#include "constants.hpp"
#include "functions.hpp"

namespace graphics::opengl
{
    // TODO add a commands_enums? why not
    enum class clear_buffer : GLbitfield
    {
        color   = GL_COLOR_BUFFER_BIT,
        depth   = GL_DEPTH_BUFFER_BIT,
        stencil = GL_STENCIL_BUFFER_BIT
    };

    [[nodiscard]] constexpr clear_buffer operator|(const clear_buffer left, const clear_buffer right)
    {
        return static_cast<clear_buffer>(static_cast<GLbitfield>(left) | static_cast<GLbitfield>(right));
    }

    enum class primitive : GLenum
    {
        lines     = GL_LINES,
        triangles = GL_TRIANGLES
    };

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