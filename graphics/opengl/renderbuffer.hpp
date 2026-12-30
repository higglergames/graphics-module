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
        void allocate(const GLint width, const GLint height, const texture_format format, const GLint samples)
        {
            assert(_handle != 0);

            if (width <= 0 || height <= 0 || samples <= 0)
            {
                throw std::runtime_error(std::format("A renderbuffer can't be {} x {} with {} samples", width, height, samples));
            }

            const auto maximum_size    = Context::query(context_state::max_renderbuffer_size); // TODO cache this variable directly into the Context class
            const auto maximum_samples = Context::query(context_state::max_samples); // TODO cache this variable directly into the Context class

            if (width > maximum_size || height > maximum_size || samples > maximum_samples)
            {
                throw std::runtime_error(std::format("renderbuffer can't be {} x {} with {} samples: the graphics driver allows up to {} on a side and {} samples", width, height, samples, maximum_size, maximum_samples));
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