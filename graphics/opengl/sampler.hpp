#pragma once

#include "object.hpp"

#include "sampler_constants.hpp"
#include "sampler_enums.hpp"
#include "sampler_functions.hpp"

namespace graphics::opengl
{
    class Sampler final : public Object
    {
    public:
        void filter(const sampler_filter min, const sampler_filter mag) const noexcept
        {
            assert(_handle != 0);
            assert(mag == sampler_filter::nearest || mag == sampler_filter::linear);

            glSamplerParameteri(_handle, texture_min_filter, std::to_underlying(min));
            glSamplerParameteri(_handle, texture_mag_filter, std::to_underlying(mag));
        }

        void wrap(const sampler_wrap wrap) const noexcept
        {
            assert(_handle != 0);

            glSamplerParameteri(_handle, texture_wrap_s, std::to_underlying(wrap));
            glSamplerParameteri(_handle, texture_wrap_t, std::to_underlying(wrap));
        }

        void depth(const sampler_compare compare) const noexcept
        {
            assert(_handle != 0);

            glSamplerParameteri(_handle, texture_compare_mode, compare_to_texture);
            glSamplerParameteri(_handle, texture_compare_func, std::to_underlying(compare));
        }

        void bind(const GLuint unit) const noexcept
        {
            assert(_handle != 0);

            glBindSampler(unit, _handle);
        }

    private:
        void create_handle() noexcept override
        {
            glCreateSamplers(1, &_handle);
        }

        void destroy_handle() const noexcept override
        {
            glDeleteSamplers(1, &_handle);
        }
    };
}