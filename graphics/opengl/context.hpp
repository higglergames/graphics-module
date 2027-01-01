#pragma once

#include "context_enums.hpp"
#include "context_functions.hpp"

namespace graphics::opengl
{
    class Context
    {
    public:
        [[nodiscard]] static GLint query(const context_state state)
        {
            assert(glGetIntegerv != nullptr);

            GLint value { };
            glGetIntegerv(std::to_underlying(state), &value);

            return value;
        }

        [[nodiscard]] static GLint max_texture_size()
        {
            static const auto value = query(context_state::max_texture_size);
            assert(value > 0);
            return value;
        }

        [[nodiscard]] static GLint max_renderbuffer_size()
        {
            static const auto value = query(context_state::max_renderbuffer_size);
            assert(value > 0);
            return value;
        }

        [[nodiscard]] static GLint max_samples()
        {
            static const auto value = query(context_state::max_samples);
            assert(value > 0);
            return value;
        }

        Context() = delete;
    };
}