#pragma once

#include "functions_loader.hpp"

#include "commands_functions.hpp"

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

            glClear = function_address::load_from_dll(opengl32, "glClear");
        }

        Functions() = delete;
    };
}