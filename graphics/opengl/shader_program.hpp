#pragma once

#include "shader_stage.hpp"

#include "shader_program_functions.hpp"

namespace graphics::opengl
{
    class ShaderProgram final : public Object
    {
    public:
        // TODO create an attach and detach function instead of having them in the link?

        void link(const ShaderStage<shader_stage_type::vertex>& vertex_shader,
                  const ShaderStage<shader_stage_type::fragment>& fragment_shader) const
        {
            assert(_handle != 0);
            assert(vertex_shader.handle() != 0);
            assert(fragment_shader.handle() != 0);

            glAttachShader(_handle, vertex_shader.handle());
            glAttachShader(_handle, fragment_shader.handle());

            glLinkProgram(_handle);

            glDetachShader(_handle, vertex_shader.handle());
            glDetachShader(_handle, fragment_shader.handle());
        }

        void bind() const
        {
            assert(_handle != 0);

            glUseProgram(_handle);
        }

    private:
        void create_handle() noexcept override
        {
            _handle = glCreateProgram();
        }

        void destroy_handle() const noexcept override
        {
            glDeleteProgram(_handle);
        }
    };
}