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

        static void blend_function(const pipeline_blend_factor color_source, const pipeline_blend_factor color_destination,
                                   const pipeline_blend_factor alpha_source, const pipeline_blend_factor alpha_destination)
        {
            glBlendFuncSeparate(std::to_underlying(color_source), std::to_underlying(color_destination),
                                std::to_underlying(alpha_source), std::to_underlying(alpha_destination));
        }

        Pipeline() = delete;
    };
}