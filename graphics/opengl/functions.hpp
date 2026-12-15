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

            glClear      = FunctionLoader::load_from_dll(opengl32, "glClear");
            glClearColor = FunctionLoader::load_from_dll(opengl32, "glClearColor");

            glDepthMask  = FunctionLoader::load_from_dll(opengl32, "glDepthMask");
        }

        Functions() = delete;
    };
}
