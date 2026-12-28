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
        void create() noexcept override
        {
            assert(_handle == 0);

            glCreateVertexArrays(1, &_handle);
        }

        void destroy() noexcept override
        {
             glDeleteVertexArrays(1, &_handle);

            _handle = 0;
        }

        void attach_vertices_buffer(const Buffer& buffer, const GLint stride) const
        {
            glVertexArrayVertexBuffer(_handle, default_binding, buffer.handle(), 0, stride);
        }

        void attach_elements_buffer(const Buffer& buffer) const
        {
            glVertexArrayElementBuffer(_handle, buffer.handle());
        }

        void add_attribute(const vertex_array_attribute& attribute) const
        {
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
            glBindVertexArray(_handle);
        }

    private:
        static constexpr GLuint default_binding = 0;
    };
}