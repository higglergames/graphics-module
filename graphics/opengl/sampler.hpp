#pragma once

#include "object.hpp"

#include "sampler_enums.hpp"
#include "sampler_functions.hpp"

#include "constants.hpp"

namespace graphics::opengl
{
    class Sampler final : public Object
    {
    public:
        void create() noexcept override
        {
            glCreateSamplers(1, &_handle);
        }

        void destroy() const noexcept override
        {
            glDeleteSamplers(1, &_handle);
        }

        void filter(const sampler_filter min, const sampler_filter mag) const noexcept
        {
            assert(mag == sampler_filter::nearest || mag == sampler_filter::linear);

            glSamplerParameteri(_handle, GL_TEXTURE_MIN_FILTER, std::to_underlying(min));
            glSamplerParameteri(_handle, GL_TEXTURE_MAG_FILTER, std::to_underlying(mag));
        }

        void wrap(const sampler_wrap wrap) const noexcept
        {
            glSamplerParameteri(_handle, GL_TEXTURE_WRAP_S, std::to_underlying(wrap));
            glSamplerParameteri(_handle, GL_TEXTURE_WRAP_T, std::to_underlying(wrap));
        }

        void depth() const noexcept
        {
            glSamplerParameteri(_handle, GL_TEXTURE_COMPARE_MODE, GL_COMPARE_REF_TO_TEXTURE);
            glSamplerParameteri(_handle, GL_TEXTURE_COMPARE_FUNC, GL_LEQUAL);
        }

        void bind(const GLuint unit) const noexcept
        {
            glBindSampler(unit, _handle);
        }
    };
}