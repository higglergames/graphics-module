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

        static void blend_function(const pipeline_blend_factor color_src, const pipeline_blend_factor color_dst,
                                   const pipeline_blend_factor alpha_src, const pipeline_blend_factor alpha_dst)
        {
            glBlendFuncSeparate(std::to_underlying(color_src), std::to_underlying(color_dst),
                                std::to_underlying(alpha_src), std::to_underlying(alpha_dst));
        }

        static void depth_mask(const bool enable)
        {
            glDepthMask(enable ? GL_TRUE : GL_FALSE);
        }

        // TODO maybe this needs to go in another place?
        // TODO remove this when we are not using 1 single channel anymore and we kind of use 4 channels always
        static void pixel_store(const pixel_store_option option, const GLint value)
        {
            glPixelStorei(std::to_underlying(option), value);
        }

        Pipeline() = delete;
    };
}