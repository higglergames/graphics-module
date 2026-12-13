#include "commands.hpp"
#include "functions.hpp"

namespace graphics::opengl
{
    void Commands::clear(const clear_buffer buffers)
    {
        glClear(static_cast<GLbitfield>(buffers));
    }

    void Commands::clear_color(const float red, const float green, const float blue, const float alpha)
    {
        glClearColor(red, green, blue, alpha);
    }

    void Commands::draw_vertices(const primitive primitive, const GLsizei vertex_count)
    {
        glDrawArrays(static_cast<GLenum>(primitive), 0, vertex_count);
    }

    void Commands::draw_elements(const primitive primitive, const GLsizei index_count, const GLsizei first_index)
    {
        const auto offset = static_cast<std::uintptr_t>(first_index) * sizeof(std::uint32_t);

        glDrawElements(static_cast<GLenum>(primitive), index_count, GL_UNSIGNED_INT, reinterpret_cast<const void*>(offset));
    }

    void Commands::viewport(const GLint x, const GLint y, const GLsizei width, const GLsizei height)
    {
        glViewport(x, y, width, height);
    }
}