#pragma once

#include "constants.hpp"

#include "commands_enums.hpp"
#include "commands_functions.hpp"

#include "texture_enums.hpp"

namespace graphics::opengl
{
    class Commands
    {
    public:
        static void clear(const command_clear_buffer buffers)
        {
            glClear(std::to_underlying(buffers));
        }

        static void clear_color(const float red, const float green, const float blue, const float alpha)
        {
            glClearColor(red, green, blue, alpha);
        }

        static void draw_vertices(const command_primitive primitive, const GLint first, const GLint count)
        {
            glDrawArrays(std::to_underlying(primitive), first, count);
        }

        static void draw_elements(const command_primitive primitive, const GLint first, const GLint count)
        {
            const auto offset = static_cast<std::uintptr_t>(first) * sizeof(std::uint32_t);

            glDrawElements(std::to_underlying(primitive), count, GL_UNSIGNED_INT, reinterpret_cast<const void*>(offset));
        }

        static void draw_elements_instanced(const command_primitive primitive, const GLint first, const GLint count, const GLuint first_instance, const GLint instance_count)
        {
            const auto offset = static_cast<std::uintptr_t>(first) * sizeof(std::uint32_t);

            glDrawElementsInstancedBaseInstance(std::to_underlying(primitive), count, GL_UNSIGNED_INT, reinterpret_cast<const void*>(offset), instance_count, first_instance);
        }

        static void viewport(const GLint x, const GLint y, const GLint width, const GLint height)
        {
            glViewport(x, y, width, height);
        }

        static void read_pixels(const GLint x, const GLint y, const GLint width, const GLint height, const std::span<std::byte> pixels)
        {
            assert(pixels.size() == static_cast<std::size_t>(width) *
                                    static_cast<std::size_t>(height) * 4);

            glReadnPixels(x, y, width, height, std::to_underlying(pixel_format::rgba), GL_UNSIGNED_BYTE, static_cast<GLint>(pixels.size()), pixels.data());
        }

        Commands() = delete;
    };
}