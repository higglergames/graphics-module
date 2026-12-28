#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    class Object
    {
    public:
        Object(const Object&)            = delete;
        Object& operator=(const Object&) = delete;

        virtual void  create() noexcept = 0;
        virtual void destroy() noexcept = 0;

        [[nodiscard]] GLuint handle() const noexcept
        {
            return _handle;
        }

    protected:
         Object() = default;
        ~Object()
        {
            // INFO not while an exception is on its way: an owner whose constructor throws can't destroy what it made.
            assert(_handle == 0 || std::uncaught_exceptions() > 0);
        }

        GLuint _handle { };
    };
}
