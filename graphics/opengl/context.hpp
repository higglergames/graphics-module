#pragma once

#include "context_enums.hpp"
#include "context_functions.hpp"

namespace graphics::opengl
{
    class Context
    {
    public:
        // TODO maybe call this just integer?
        static void get_integer(const context_state state, GLint* values)
        {
            glGetIntegerv(std::to_underlying(state), values);
        }

        Context() = delete;
    };
}