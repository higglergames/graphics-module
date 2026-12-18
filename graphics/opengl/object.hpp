#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    class Object
    {
    public:
        Object(const Object&)            = delete;
        Object& operator=(const Object&) = delete;

        virtual void  create()       noexcept = 0;
        virtual void destroy() const noexcept = 0;

        [[nodiscard]] GLuint handle() const noexcept
        {
            return _handle;
        }

    protected:
         Object() = default;
        ~Object() = default;

        GLuint _handle { };
    };
}
