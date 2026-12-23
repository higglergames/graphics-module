#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATETEXTURESPROC = void(APIENTRY*)(GLenum target, GLint count, GLuint* textures);
    inline PFNGLCREATETEXTURESPROC glCreateTextures;

    using PFNGLDELETETEXTURESPROC = void(APIENTRY*)(GLint count, const GLuint* textures);
    inline PFNGLDELETETEXTURESPROC glDeleteTextures;

    using PFNGLTEXTURESTORAGE2DPROC = void(APIENTRY*)(GLuint texture, GLint levels, GLenum internal_format, GLint width, GLint height);
    inline PFNGLTEXTURESTORAGE2DPROC glTextureStorage2D;

    using PFNGLBINDTEXTUREUNITPROC = void(APIENTRY*)(GLuint unit, GLuint texture);
    inline PFNGLBINDTEXTUREUNITPROC glBindTextureUnit;

    using PFNGLTEXTURESUBIMAGE2DPROC = void(APIENTRY*)(GLuint texture, GLint level, GLint x, GLint y, GLint width, GLint height, GLenum format, GLenum type, const void* pixels);
    inline PFNGLTEXTURESUBIMAGE2DPROC glTextureSubImage2D;
}