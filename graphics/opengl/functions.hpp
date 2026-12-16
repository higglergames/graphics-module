#pragma once

#include "function_loader.hpp"

#include "commands_functions.hpp"
#include "pipeline_functions.hpp"

namespace graphics::opengl
{
    class Functions
    {
    public:
        static void init()
        {
            if (wglGetCurrentContext() == nullptr)
            {
                throw std::runtime_error("can't load the OpenGL functions without a current OpenGL context");
            }

            const auto opengl32 = GetModuleHandleW(L"opengl32.dll");

            glClear        = FunctionLoader::from_dll(opengl32, "glClear");
            glClearColor   = FunctionLoader::from_dll(opengl32, "glClearColor");
            glDrawArrays   = FunctionLoader::from_dll(opengl32, "glDrawArrays");
            glDrawElements = FunctionLoader::from_dll(opengl32, "glDrawElements");
            glViewport     = FunctionLoader::from_dll(opengl32, "glViewport");

            glDepthMask    = FunctionLoader::from_dll(opengl32, "glDepthMask");
        }

        Functions() = delete;
    };
}
