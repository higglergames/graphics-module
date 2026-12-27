#pragma once

#include "buffer_functions.hpp"
#include "vertex_array_functions.hpp"

#include "sampler_functions.hpp"
#include "texture_functions.hpp"

#include "commands_functions.hpp"
#include "pipeline_functions.hpp"

#include "context_functions.hpp"

namespace graphics::opengl
{
    template <typename type>
    concept function_pointer = std::is_pointer_v<type> &&
                               std::is_function_v<std::remove_pointer_t<type>>;
    class Functions
    {
    public:
        static void load()
        {
            // INFO without a current context the driver has no functions to give.
            assert(wglGetCurrentContext() != nullptr);

            load_buffer_functions();
            load_vertex_array_functions();

            load_sampler_functions();
            load_texture_functions();

            glBlendFuncSeparate                 = load_from_driver<PFNGLBLENDFUNCSEPARATEPROC>("glBlendFuncSeparate");
            glDrawElementsInstancedBaseInstance = load_from_driver<PFNGLDRAWELEMENTSINSTANCEDBASEINSTANCEPROC>("glDrawElementsInstancedBaseInstance");

            const auto opengl32 = GetModuleHandleW(L"opengl32.dll");

            glClear        = load_from_dll<PFNGLCLEARPROC>(opengl32, "glClear");
            glClearColor   = load_from_dll<PFNGLCLEARCOLORPROC>(opengl32, "glClearColor");
            glDrawArrays   = load_from_dll<PFNGLDRAWARRAYSPROC>(opengl32, "glDrawArrays");
            glDrawElements = load_from_dll<PFNGLDRAWELEMENTSPROC>(opengl32, "glDrawElements");
            glViewport     = load_from_dll<PFNGLVIEWPORTPROC>(opengl32, "glViewport");

            glEnable       = load_from_dll<PFNGLENABLEPROC>(opengl32, "glEnable");
            glDisable      = load_from_dll<PFNGLDISABLEPROC>(opengl32, "glDisable");
            glDepthMask    = load_from_dll<PFNGLDEPTHMASKPROC>(opengl32, "glDepthMask");
            glPixelStorei  = load_from_dll<PFNGLPIXELSTOREIPROC>(opengl32, "glPixelStorei");

            glGetIntegerv  = load_from_dll<PFNGLGETINTEGERVPROC>(opengl32, "glGetIntegerv");
        }

        Functions() = delete;

    private:
        template <function_pointer function>
        [[nodiscard]] static function load_from_dll(const HMODULE handle, const char* name)
        {
            if (const auto address = GetProcAddress(handle, name); address != nullptr)
            {
                return reinterpret_cast<function>(address);
            }

            throw std::runtime_error(std::format("failed to load function {} from dll", name));
        }

        template <function_pointer function>
        [[nodiscard]] static function load_from_driver(const char* name)
        {
            const auto address = wglGetProcAddress(name);

            // INFO some drivers return 1, 2, 3 or -1 instead of nullptr for a missing function.
            if (const auto value = reinterpret_cast<std::intptr_t>(address); value < -1 || value > 3)
            {
                return reinterpret_cast<function>(address);
            }

            throw std::runtime_error(std::format("failed to load function {} from driver", name));
        }

        static void load_buffer_functions()
        {
            glCreateBuffers      = load_from_driver<PFNGLCREATEBUFFERSPROC>("glCreateBuffers");
            glDeleteBuffers      = load_from_driver<PFNGLDELETEBUFFERSPROC>("glDeleteBuffers");

            glNamedBufferStorage = load_from_driver<PFNGLNAMEDBUFFERSTORAGEPROC>("glNamedBufferStorage");
            glNamedBufferSubData = load_from_driver<PFNGLNAMEDBUFFERSUBDATAPROC>("glNamedBufferSubData");

            glBindBufferBase     = load_from_driver<PFNGLBINDBUFFERBASEPROC>("glBindBufferBase");
            glBindBufferRange    = load_from_driver<PFNGLBINDBUFFERRANGEPROC>("glBindBufferRange");
        }

        static void load_texture_functions()
        {
            glCreateTextures    = load_from_driver<PFNGLCREATETEXTURESPROC>("glCreateTextures");
            glDeleteTextures    = load_from_driver<PFNGLDELETETEXTURESPROC>("glDeleteTextures");

            glTextureStorage2D  = load_from_driver<PFNGLTEXTURESTORAGE2DPROC>("glTextureStorage2D");
            glTextureSubImage2D = load_from_driver<PFNGLTEXTURESUBIMAGE2DPROC>("glTextureSubImage2D");

            glBindTextureUnit   = load_from_driver<PFNGLBINDTEXTUREUNITPROC>("glBindTextureUnit");
        }

        static void load_vertex_array_functions()
        {
            glCreateVertexArrays       = load_from_driver<PFNGLCREATEVERTEXARRAYSPROC>("glCreateVertexArrays");
            glDeleteVertexArrays       = load_from_driver<PFNGLDELETEVERTEXARRAYSPROC>("glDeleteVertexArrays");

            glVertexArrayAttribFormat  = load_from_driver<PFNGLVERTEXARRAYATTRIBFORMATPROC>("glVertexArrayAttribFormat");
            glVertexArrayAttribBinding = load_from_driver<PFNGLVERTEXARRAYATTRIBBINDINGPROC>("glVertexArrayAttribBinding");
            glEnableVertexArrayAttrib  = load_from_driver<PFNGLENABLEVERTEXARRAYATTRIBPROC>("glEnableVertexArrayAttrib");

            glVertexArrayVertexBuffer  = load_from_driver<PFNGLVERTEXARRAYVERTEXBUFFERPROC>("glVertexArrayVertexBuffer");
            glVertexArrayElementBuffer = load_from_driver<PFNGLVERTEXARRAYELEMENTBUFFERPROC>("glVertexArrayElementBuffer");

            glBindVertexArray          = load_from_driver<PFNGLBINDVERTEXARRAYPROC>("glBindVertexArray");
        }

        static void load_sampler_functions()
        {
            glCreateSamplers    = load_from_driver<PFNGLCREATESAMPLERSPROC>("glCreateSamplers");
            glDeleteSamplers    = load_from_driver<PFNGLDELETESAMPLERSPROC>("glDeleteSamplers");

            glSamplerParameteri = load_from_driver<PFNGLSAMPLERPARAMETERIPROC>("glSamplerParameteri");

            glBindSampler       = load_from_driver<PFNGLBINDSAMPLERPROC>("glBindSampler");
        }
    };
}
