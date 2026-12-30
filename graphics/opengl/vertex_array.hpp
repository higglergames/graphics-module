#pragma once

#include "buffer.hpp"

#include "vertex_array_attribute.hpp"
#include "vertex_array_functions.hpp"

#include "constants.hpp"

namespace graphics::opengl
{
    class VertexArray final : public Object
    {
    public:
        void attach_vertices_buffer(const Buffer& buffer, const GLint stride) const
        {
            assert(_handle != 0 && buffer.handle() != 0);

            glVertexArrayVertexBuffer(_handle, default_binding, buffer.handle(), 0, stride);
        }

        void attach_elements_buffer(const Buffer& buffer) const
        {
            assert(_handle != 0 && buffer.handle() != 0);

            glVertexArrayElementBuffer(_handle, buffer.handle());
        }

        void add_attribute(const vertex_array_attribute& attribute) const
        {
            assert(_handle != 0);

            switch (attribute.type)
            {
                case GL_FLOAT:
                {
                    glVertexArrayAttribFormat(_handle, attribute.location, attribute.components, attribute.type, attribute.normalized, attribute.offset);
                    break;
                }
                default:
                    throw std::runtime_error(std::format("vertex attribute {} has type {:#06x}, which isn't supported", attribute.location, attribute.type));
            }

            glVertexArrayAttribBinding(_handle, attribute.location, default_binding);
            glEnableVertexArrayAttrib(_handle, attribute.location);
        }

        void bind() const noexcept
        {
            assert(_handle != 0);

            glBindVertexArray(_handle);
        }

    private:
        void create_handle() noexcept override
        {
            glCreateVertexArrays(1, &_handle);
        }

        void destroy_handle() const noexcept override
        {
            glDeleteVertexArrays(1, &_handle);
        }

        static constexpr GLuint default_binding = 0;
    };
}