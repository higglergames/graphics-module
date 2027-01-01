#pragma once

#include "buffer_functions.hpp"
#include "vertex_array_functions.hpp"

#include "sampler_functions.hpp"
#include "texture_functions.hpp"

#include "framebuffer_functions.hpp"
#include "renderbuffer_functions.hpp"

#include "commands_functions.hpp"
#include "pipeline_functions.hpp"

#include "shader_program_functions.hpp"
#include "shader_stage_functions.hpp"

#include "context_functions.hpp"

namespace graphics::opengl
{
    template <typename T>
    concept function_pointer = std::is_pointer_v<T> &&
                               std::is_function_v<std::remove_pointer_t<T>>;
    class Functions
    {
    public:
        static void load()
        {
            // INFO without a current context the driver has no functions to give.
            assert(wglGetCurrentContext() != nullptr);

            load_buffer_functions();
            load_vertex_array_functions();

            load_framebuffer_functions();
            load_renderbuffer_functions();

            load_sampler_functions();
            load_texture_functions();

            load_shader_stage_functions();
            load_shader_program_functions();

            const auto opengl32 = GetModuleHandleW(L"opengl32.dll");

            glGetIntegerv = load_from_dll<PFNGLGETINTEGERVPROC>(opengl32, "glGetIntegerv");

            load_commands_functions(opengl32);
            load_pipeline_functions(opengl32);
        }

        Functions() = delete;

    private:
        template <function_pointer T>
        [[nodiscard]] static T load_from_dll(const HMODULE handle, const char* name)
        {
            if (const auto address = GetProcAddress(handle, name); address != nullptr)
            {
                return reinterpret_cast<T>(address);
            }

            throw std::runtime_error(std::format("failed to load function {} from dll", name));
        }

        template <function_pointer T>
        [[nodiscard]] static T load_from_driver(const char* name)
        {
            const auto address = wglGetProcAddress(name);

            // INFO some drivers return 1, 2, 3 or -1 instead of nullptr for a missing function.
            if (const auto value = reinterpret_cast<std::intptr_t>(address); value < -1 || value > 3)
            {
                return reinterpret_cast<T>(address);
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

        static void load_renderbuffer_functions()
        {
            glCreateRenderbuffers = load_from_driver<PFNGLCREATERENDERBUFFERSPROC>("glCreateRenderbuffers");
            glDeleteRenderbuffers = load_from_driver<PFNGLDELETERENDERBUFFERSPROC>("glDeleteRenderbuffers");

            glNamedRenderbufferStorage            = load_from_driver<PFNGLNAMEDRENDERBUFFERSTORAGEPROC>("glNamedRenderbufferStorage");
            glNamedRenderbufferStorageMultisample = load_from_driver<PFNGLNAMEDRENDERBUFFERSTORAGEMULTISAMPLEPROC>("glNamedRenderbufferStorageMultisample");
        }

        static void load_framebuffer_functions()
        {
            glCreateFramebuffers = load_from_driver<PFNGLCREATEFRAMEBUFFERSPROC>("glCreateFramebuffers");
            glDeleteFramebuffers = load_from_driver<PFNGLDELETEFRAMEBUFFERSPROC>("glDeleteFramebuffers");
        }

        static void load_shader_stage_functions()
        {
            glCreateShader  = load_from_driver<PFNGLCREATESHADERPROC>("glCreateShader");
            glDeleteShader  = load_from_driver<PFNGLDELETESHADERPROC>("glDeleteShader");

            glShaderSource  = load_from_driver<PFNGLSHADERSOURCEPROC>("glShaderSource");
            glCompileShader = load_from_driver<PFNGLCOMPILESHADERPROC>("glCompileShader");
        }

        static void load_shader_program_functions()
        {
            glCreateProgram = load_from_driver<PFNGLCREATEPROGRAMPROC>("glCreateProgram");
            glDeleteProgram = load_from_driver<PFNGLDELETEPROGRAMPROC>("glDeleteProgram");

            glAttachShader  = load_from_driver<PFNGLATTACHSHADERPROC>("glAttachShader");
            glDetachShader  = load_from_driver<PFNGLDETACHSHADERPROC>("glDetachShader");

            glLinkProgram   = load_from_driver<PFNGLLINKPROGRAMPROC>("glLinkProgram");
            glUseProgram    = load_from_driver<PFNGLUSEPROGRAMPROC>("glUseProgram");
        }

        static void load_commands_functions(const HMODULE handle)
        {
            glClear        = load_from_dll<PFNGLCLEARPROC>(handle, "glClear");
            glClearColor   = load_from_dll<PFNGLCLEARCOLORPROC>(handle, "glClearColor");
            glDrawArrays   = load_from_dll<PFNGLDRAWARRAYSPROC>(handle, "glDrawArrays");
            glDrawElements = load_from_dll<PFNGLDRAWELEMENTSPROC>(handle, "glDrawElements");
            glViewport     = load_from_dll<PFNGLVIEWPORTPROC>(handle, "glViewport");

            // INFO opengl functions available in the driver

            glDrawElementsInstancedBaseInstance = load_from_driver<PFNGLDRAWELEMENTSINSTANCEDBASEINSTANCEPROC>("glDrawElementsInstancedBaseInstance");
            glReadnPixels                       = load_from_driver<PFNGLREADNPIXELSPROC>("glReadnPixels");
        }

        static void load_pipeline_functions(const HMODULE handle)
        {
            glEnable      = load_from_dll<PFNGLENABLEPROC>(handle, "glEnable");
            glDisable     = load_from_dll<PFNGLDISABLEPROC>(handle, "glDisable");
            glDepthMask   = load_from_dll<PFNGLDEPTHMASKPROC>(handle, "glDepthMask");
            glPixelStorei = load_from_dll<PFNGLPIXELSTOREIPROC>(handle, "glPixelStorei");

            // INFO opengl functions available in the driver

            glBlendFuncSeparate = load_from_driver<PFNGLBLENDFUNCSEPARATEPROC>("glBlendFuncSeparate");
        }
    };
}
