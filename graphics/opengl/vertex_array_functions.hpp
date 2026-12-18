#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    using PFNGLCREATEVERTEXARRAYSPROC = void(APIENTRY*)(GLsize count, GLuint* vertex_arrays);
    inline PFNGLCREATEVERTEXARRAYSPROC glCreateVertexArrays;

    using PFNGLDELETEVERTEXARRAYSPROC = void(APIENTRY*)(GLsize count, const GLuint* vertex_arrays);
    inline PFNGLDELETEVERTEXARRAYSPROC glDeleteVertexArrays;

    using PFNGLVERTEXARRAYATTRIBFORMATPROC = void(APIENTRY*)(GLuint vertex_array, GLuint attribute, GLint size, GLenum type, GLboolean normalized, GLuint relative_offset);
    inline PFNGLVERTEXARRAYATTRIBFORMATPROC glVertexArrayAttribFormat;

    using PFNGLVERTEXARRAYATTRIBBINDINGPROC = void(APIENTRY*)(GLuint vertex_array, GLuint attribute, GLuint binding);
    inline PFNGLVERTEXARRAYATTRIBBINDINGPROC glVertexArrayAttribBinding;

    using PFNGLENABLEVERTEXARRAYATTRIBPROC = void(APIENTRY*)(GLuint vertex_array, GLuint attribute);
    inline PFNGLENABLEVERTEXARRAYATTRIBPROC glEnableVertexArrayAttrib;

    using PFNGLVERTEXARRAYVERTEXBUFFERPROC = void(APIENTRY*)(GLuint vertex_array, GLuint binding, GLuint buffer, GLintptr offset, GLsize stride);
    inline PFNGLVERTEXARRAYVERTEXBUFFERPROC glVertexArrayVertexBuffer;

    using PFNGLVERTEXARRAYELEMENTBUFFERPROC = void(APIENTRY*)(GLuint vertex_array, GLuint buffer);
    inline PFNGLVERTEXARRAYELEMENTBUFFERPROC glVertexArrayElementBuffer;

    using PFNGLBINDVERTEXARRAYPROC = void(APIENTRY*)(GLuint vertex_array);
    inline PFNGLBINDVERTEXARRAYPROC glBindVertexArray;
}
