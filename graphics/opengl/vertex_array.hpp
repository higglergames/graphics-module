#pragma once

#include "buffer.hpp"

#include "vertex_array_attribute.hpp"
#include "vertex_array_functions.hpp"

namespace graphics::opengl
{
    // TODO find a better place for this one
    constexpr GLuint BINDING = 0;

    class VertexArray final : public Object
    {
    public:
        void create() noexcept override
        {
            glCreateVertexArrays(1, &_handle);
        }

        void destroy() const noexcept override
        {
            glDeleteVertexArrays(1, &_handle);
        }

        void vertices_buffer(const Buffer& buffer, const GLsize stride) const
        {
            glVertexArrayVertexBuffer(_handle, BINDING, buffer.handle(), 0, stride);
        }

        void elements_buffer(const Buffer& buffer) const
        {
            glVertexArrayElementBuffer(_handle, buffer.handle());
        }

        void attribute(const vertex_array_attribute& attribute) const
        {
            switch (attribute.type)
            {
                case vertex_array_attribute_type::float32:
                {
                    glVertexArrayAttribFormat(_handle, attribute.location, attribute.components, std::to_underlying(attribute.type), GL_FALSE, attribute.offset);
                    break;
                }
                default:
                    std::unreachable();
            }

            glVertexArrayAttribBinding(_handle, attribute.location, BINDING);
            glEnableVertexArrayAttrib(_handle, attribute.location);
        }

        void bind() const noexcept
        {
            glBindVertexArray(_handle);
        }
    };
}