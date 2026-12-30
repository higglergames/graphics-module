#pragma once

namespace graphics::opengl
{
    class Object
    {
    public:
        void create() noexcept
        {
            assert(_handle == 0);
            create_handle(); assert(_handle != 0);
        }

        void destroy() noexcept
        {
             destroy_handle();
            _handle = 0;
        }

        [[nodiscard]] std::uint32_t handle() const noexcept
        {
            return _handle;
        }

        Object(const Object&) = delete;
        Object& operator=(const Object&) = delete;

    private:
        virtual void  create_handle() noexcept = 0;
        virtual void destroy_handle() const noexcept = 0;

    protected:
         Object() = default;
        ~Object() { assert(_handle == 0); }

        std::uint32_t _handle { };
    };
}
