#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    inline constexpr GLenum texture_min_filter   = 0x2801;
    inline constexpr GLenum texture_mag_filter   = 0x2800;

    inline constexpr GLenum texture_wrap_s       = 0x2802;
    inline constexpr GLenum texture_wrap_t       = 0x2803;

    inline constexpr GLenum compare_to_texture   = 0x884E;
    inline constexpr GLenum texture_compare_mode = 0x884C;
    inline constexpr GLenum texture_compare_func = 0x884D;
}