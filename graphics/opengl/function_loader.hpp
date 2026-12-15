#pragma once

#include "function_address.hpp"

namespace graphics::opengl
{
    class FunctionLoader
    {
    public:
        [[nodiscard]] static function_address load_from_dll(const HMODULE handle, const char* name)
        {
            const auto address = GetProcAddress(handle, name);

            if (address == nullptr)
            {
                throw std::runtime_error(std::format("failed to load function {} from dll", name));
            }

            return { address };
        }

        [[nodiscard]] static function_address load_from_driver(const char* name)
        {
            const auto address = wglGetProcAddress(name);

            if (const auto value = reinterpret_cast<std::intptr_t>(address); value >= -1 && value <= 3)
            {
                throw std::runtime_error(std::format("failed to load function {} from driver", name));
            }

            return { address };
        }

        FunctionLoader() = delete;
    };
}
