#pragma once

#include "pipeline_enums.hpp"
#include "pipeline_functions.hpp"

namespace graphics::opengl
{
    class Pipeline
    {
    public:
        static void enable(const pipeline_option option)
        {
            glEnable(std::to_underlying(option));
        }

        static void disable(const pipeline_option option)
        {
            glDisable(std::to_underlying(option));
        }

        // TODO add a function for blendfunc as well

        Pipeline() = delete;
    };
}