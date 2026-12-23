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
            GLint value { };
            glGetIntegerv(std::to_underlying(state), &value);

            return value;
        }

        Context() = delete;
    };
}