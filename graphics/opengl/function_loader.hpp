#pragma once

#include "function_address.hpp"

namespace graphics::opengl
{
    class FunctionLoader
    {
    public:
        [[nodiscard]] static function_address from_dll(const HMODULE handle, const char* name)
        {
            if (const auto address = GetProcAddress(handle, name); address != nullptr)
            {
                return { address };
            }

            throw std::runtime_error(std::format("failed to load function {} from dll", name));
        }

        [[nodiscard]] static function_address from_driver(const char* name)
        {
            const auto address = wglGetProcAddress(name);

            // INFO some drivers return 1, 2, 3 or -1 instead of nullptr for a missing function.
            if (const auto value = reinterpret_cast<std::intptr_t>(address); value < -1 || value > 3)
            {
                return { address };
            }

            throw std::runtime_error(std::format("failed to load function {} from driver", name));
        }

        FunctionLoader() = delete;
    };
}
