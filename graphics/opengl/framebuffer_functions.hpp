#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATEFRAMEBUFFERSPROC = void(APIENTRY*)(GLint count, GLuint* framebuffers);
    inline PFNGLCREATEFRAMEBUFFERSPROC glCreateFramebuffers;

    using PFNGLDELETEFRAMEBUFFERSPROC = void(APIENTRY*)(GLint count, const GLuint* framebuffers);
    inline PFNGLDELETEFRAMEBUFFERSPROC glDeleteFramebuffers;
}