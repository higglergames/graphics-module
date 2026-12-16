#pragma once

namespace graphics::opengl
{
    template <typename type>
    concept function_pointer = std::is_pointer_v<type> && std::is_function_v<std::remove_pointer_t<type>>;

    struct function_address
    {
        template <function_pointer function>
                          operator function() const
        {
            return reinterpret_cast<function>(address);
        }

        PROC address;
    };
}