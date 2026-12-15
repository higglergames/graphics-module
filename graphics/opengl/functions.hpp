#pragma once

#include "functions_loader.hpp"

#include "commands_functions.hpp"
#include "pipeline_functions.hpp"

namespace graphics::opengl
{
    class Functions
    {
    public:
        static void init()
        {
            const auto opengl32 = GetModuleHandleW(L"opengl32.dll");

            glClear      = function_address::load_from_dll(opengl32, "glClear");
            glClearColor = function_address::load_from_dll(opengl32, "glClearColor");

            glDepthMask  = function_address::load_from_dll(opengl32, "glDepthMask");

            if (wglGetCurrentContext() == nullptr)
            {
                throw std::runtime_error("can't load the OpenGL functions without a current OpenGL context");
            }
        }

        Functions() = delete;
    };
}
