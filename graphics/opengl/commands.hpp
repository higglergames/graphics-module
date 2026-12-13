#pragma once

#include "constants.hpp"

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
        static void clear(clear_buffer buffers);
        static void clear_color(float red, float green, float blue, float alpha);

        static void draw_vertices(primitive primitive, GLsizei vertex_count);
        static void draw_elements(primitive primitive, GLsizei index_count, GLsizei first_index);

        static void viewport(GLint x, GLint y, GLsizei width, GLsizei height);

        Commands() = delete;
    };
}