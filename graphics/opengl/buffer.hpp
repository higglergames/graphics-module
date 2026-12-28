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
            assert(_handle == 0);

            glCreateBuffers(1, &_handle);
        }

        void destroy() noexcept override
        {
             glDeleteBuffers(1, &_handle);

            _handle = 0;
        }

        void allocate(const GLintptr size, const buffer_flags flags) const
        {
            glNamedBufferStorage(_handle, size, nullptr, std::to_underlying(flags));
        }

        void allocate(const std::span<const std::byte> bytes, const buffer_flags flags) const
        {
            glNamedBufferStorage(_handle, static_cast<GLintptr>(bytes.size()), bytes.data(), std::to_underlying(flags));
        }

        void upload(const std::span<const std::byte> bytes, const GLintptr offset) const
        {
            glNamedBufferSubData(_handle, offset, static_cast<GLintptr>(bytes.size()), bytes.data());
        }

        void bind(const buffer_target target, const GLuint binding) const
        {
            glBindBufferBase(std::to_underlying(target), binding, _handle);
        }

        void bind(const buffer_target target, const GLuint binding, const GLintptr offset, const GLintptr size) const
        {
            glBindBufferRange(std::to_underlying(target), binding, _handle, offset, size);
        }
    };
}