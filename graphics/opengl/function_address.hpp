#pragma once

namespace graphics::opengl
{
    template <typename Type>
    concept function_pointer = std::is_pointer_v<Type> && std::is_function_v<std::remove_pointer_t<Type>>;

    struct function_address
    {
        template <function_pointer Function>
                          operator Function() const
        {
            return reinterpret_cast<Function>(address);
        }

        PROC address;
    };
}