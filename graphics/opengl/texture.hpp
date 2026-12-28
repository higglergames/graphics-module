#pragma once

#include "object.hpp"

#include "texture_constants.hpp"
#include "texture_enums.hpp"
#include "texture_functions.hpp"

namespace graphics::opengl
{
    // TODO make it final when you remove the one from game_engine
    class Texture : public Object
    {
    public:
        void create() noexcept override
        {
            glCreateTextures(texture_2d, 1, &_handle);
        }

        void destroy() const noexcept override
        {
            glDeleteTextures(1, &_handle);
        }

        void bind(const GLuint unit) const noexcept
        {
            glBindTextureUnit(unit, _handle);
        }

        [[nodiscard]] GLint width() const noexcept
        {
            return _width;
        }

        [[nodiscard]] GLint height() const noexcept
        {
            return _height;
        }

        [[nodiscard]] texture_format format() const noexcept
        {
            return _format;
        }

    protected: // TODO private again when allocate moves here
        GLint          _width  { };
        GLint          _height { };
        texture_format _format { };
    };
}