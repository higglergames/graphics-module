#pragma once

#include "object.hpp"

#include "shader_stage_enums.hpp"
#include "shader_stage_functions.hpp"

namespace graphics::opengl
{
    template <shader_stage_type T>
    class ShaderStage final : public Object
    {
    public:
        void compile(const std::string_view source) const
        {
            assert(_handle != 0);

            const auto text   = source.data();
            const auto length = static_cast<GLint>(source.size());

            glShaderSource(_handle, 1, &text, &length);
            glCompileShader(_handle);
        }

    private:
        void create_handle() noexcept override
        {
            _handle = glCreateShader(std::to_underlying(T));
        }

        void destroy_handle() const noexcept override
        {
            glDeleteShader(_handle);
        }
    };
}