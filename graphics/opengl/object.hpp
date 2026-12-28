#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    class Object
    {
    public:
        Object(const Object&)            = delete;
        Object& operator=(const Object&) = delete;

        void create() noexcept
        {
            assert(_handle == 0);
            create_handle();
        }

        void destroy() noexcept
        {
             destroy_handle();
            _handle = 0;
        }

        [[nodiscard]] GLuint handle() const noexcept
        {
            return _handle;
        }

    private:
        virtual void  create_handle() noexcept = 0;
        virtual void destroy_handle() noexcept = 0;

    protected:
         Object() = default;
        ~Object()
        {
            assert(_handle == 0);
        }

        GLuint _handle { };
    };
}
