#pragma once

#include "object.hpp"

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
            // TODO this needs to come from a member - maybe some member from the Object (extra, info, meta, something)
            glCreateTextures(GL_TEXTURE_2D, 1, &_handle);
        }

        void destroy() const noexcept override
        {
            glDeleteTextures(1, &_handle);
        }

        void bind(const GLuint unit) const noexcept
        {
            glBindTextureUnit(unit, _handle);
        }
    };
}