#pragma once

namespace graphics::opengl
{
    template <typename Type>
    concept function_pointer = std::is_pointer_v<Type> && std::is_function_v<std::remove_pointer_t<Type>>;

    struct function_address
    {
    private:
        friend class Functions;

        explicit function_address(const PROC address)
            : _address { address }
        {
        }

        [[nodiscard]] static function_address load_from_dll(const HMODULE handle, const char* name)
        {
            const auto address = GetProcAddress(handle, name);

            if (address == nullptr)
            {
                throw std::runtime_error(std::format("failed to load function {} from dll", name));
            }

            return function_address { address };
        }

        [[nodiscard]] static function_address load_from_driver(const char* name)
        {
            const auto address = wglGetProcAddress(name);

            if (const auto value = reinterpret_cast<std::intptr_t>(address); value >= -1 && value <= 3)
            {
                throw std::runtime_error(std::format("failed to load OpenGL function {} from the driver", name));
            }

            return function_address { address };
        }

        template <function_pointer Function> operator Function() const
        {
            return reinterpret_cast<Function>(_address);
        }

        PROC _address;
    };
}
