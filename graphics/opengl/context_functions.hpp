#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLGETINTEGERVPROC = void(APIENTRY*)(GLenum name, GLint* values);
    inline PFNGLGETINTEGERVPROC glGetIntegerv;
}