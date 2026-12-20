#pragma once

#include "object.hpp"

#include "buffer_enums.hpp"
#include "buffer_functions.hpp"

namespace graphics::opengl
{
    class Buffer final : public Object
    {
    public:
        void create() noexcept override
        {
            glCreateBuffers(1, &_handle);
        }

        void destroy() const noexcept override
        {
            glDeleteBuffers(1, &_handle);
        }

        void storage(const std::span<const std::byte> buffer, const buffer_storage storage) const
        {
            glNamedBufferStorage(_handle, static_cast<GLsizeptr>(buffer.size()), buffer.data(), std::to_underlying(storage));
        }

        void update(const std::span<const std::byte> buffer, const GLintptr offset) const
        {
            glNamedBufferSubData(_handle, offset, static_cast<GLsizeptr>(buffer.size()), buffer.data());
        }

        void bind_base(const buffer_target target, const GLuint binding) const
        {
            glBindBufferBase(std::to_underlying(target), binding, _handle);
        }

        void bind_range(const buffer_target target, const GLuint binding, const GLintptr offset, const GLsizeptr size) const
        {
            glBindBufferRange(std::to_underlying(target), binding, _handle, offset, size);
        }
    };
}