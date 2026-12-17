#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    class Object
    {
    public:
        Object(const Object&)            = delete;
        Object& operator=(const Object&) = delete;

        virtual void  create() = 0;
        virtual void destroy() = 0;

        [[nodiscard]] GLuint handle() const
        {
            return _handle;
        }

    protected:
         Object() = default;
        ~Object()
        {
            // INFO destroy must be called before the object goes away, or its OpenGL object leaks.
            assert(_handle == 0);
        }

        GLuint _handle { };
    };
}
