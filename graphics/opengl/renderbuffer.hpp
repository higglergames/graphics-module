#pragma once

#include "object.hpp"

#include "context.hpp"
#include "renderbuffer_functions.hpp"
#include "texture_enums.hpp"

namespace graphics::opengl
{
    class Renderbuffer final : public Object
    {
    public:
        // TODO make something like image_settings? that can be used as well for the texture? in core? later for vulkan as well?
        void allocate(const GLint width, const GLint height, const texture_format format)
        {
            assert(_handle != 0);
            assert(width > 0 && height > 0);

            if (const auto max_size = Context::max_renderbuffer_size(); width > max_size || height > max_size)
            {
                throw std::runtime_error(std::format("renderbuffer can't be {} x {}: the graphics driver allows up to {} on a side", width, height, max_size));
            }

            glNamedRenderbufferStorage(_handle, std::to_underlying(format), width, height);

            _width  = width;
            _height = height;
            _format = format;
        }

        // TODO make something like image_settings? that can be used as well for the texture? in core? later for vulkan as well?
        void allocate(const GLint width, const GLint height, const texture_format format, const GLint samples)
        {
            assert(_handle != 0);
            assert(width > 0 && height > 0 && samples > 0);

            const auto max_size    = Context::max_renderbuffer_size();
            const auto max_samples = Context::max_samples();

            if (width > max_size || height > max_size || samples > max_samples)
            {
                throw std::runtime_error(std::format("renderbuffer can't be {} x {} with {} samples: the graphics driver allows up to {} on a side and {} samples", width, height, samples, max_size, max_samples));
            }

            glNamedRenderbufferStorageMultisample(_handle, samples > 1 ? samples : 0, std::to_underlying(format), width, height);

            _width  = width;
            _height = height;
            _format = format;
        }

        [[nodiscard]] GLint width() const
        {
            return _width;
        }

        [[nodiscard]] GLint height() const
        {
            return _height;
        }

        [[nodiscard]] texture_format format() const
        {
            return _format;
        }

    private:
        void create_handle() noexcept override
        {
             glCreateRenderbuffers(1, &_handle);

            _width  = 0;
            _height = 0;
            _format = { };
        }

        void destroy_handle() const noexcept override
        {
            glDeleteRenderbuffers(1, &_handle);
        }

        std::int32_t   _width  { };
        std::int32_t   _height { };
        texture_format _format { };
    };
}