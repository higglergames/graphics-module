#pragma once

#include "object.hpp"

#include "texture_constants.hpp"
#include "texture_enums.hpp"
#include "texture_functions.hpp"

#include "context.hpp"
#include "pipeline.hpp"

namespace graphics::opengl
{
    class Texture final : public Object
    {
    public:
        // TODO move the pixel_format into the upload
        void allocate(const std::int32_t width, const std::int32_t height, const texture_format format, const pixel_format layout, const std::int32_t levels) noexcept
        {
            assert(_handle != 0);
            assert(width > 0 && height > 0 && levels > 0);
            assert(std::max(width, height) <= Context::query(context_state::max_texture_size)); // TODO maybe this should be part of the Context

            glTextureStorage2D(_handle, levels, std::to_underlying(format), width, height);

            _width  = width;
            _height = height;
            _format = format;
            _layout = layout;
        }

        void upload(const std::span<const std::byte> pixels) const
        {
            assert(_handle != 0);
            assert(_layout != pixel_format::none);

            const std::size_t channels = _layout == pixel_format::red ? 1 : _layout == pixel_format::rgb ? 3 : 4;
            assert(pixels.size() == static_cast<std::size_t>(_width) *
                                    static_cast<std::size_t>(_height) * channels);
            if (channels == 4)
            {
                glTextureSubImage2D(_handle, 0, 0, 0, _width, _height, std::to_underlying(_layout), GL_UNSIGNED_BYTE, pixels.data());
            }
            else
            {
                Pipeline::pixel_store(pixel_store_option::unpack_alignment, 1);

                glTextureSubImage2D(_handle, 0, 0, 0, _width, _height, std::to_underlying(_layout), GL_UNSIGNED_BYTE, pixels.data());

                Pipeline::pixel_store(pixel_store_option::unpack_alignment, 4);
            }
        }

        void bind(const std::uint32_t unit) const noexcept
        {
            assert(_handle != 0);

            glBindTextureUnit(unit, _handle);
        }

        [[nodiscard]] std::int32_t width() const noexcept
        {
            return _width;
        }

        [[nodiscard]] std::int32_t height() const noexcept
        {
            return _height;
        }

        [[nodiscard]] texture_format format() const noexcept
        {
            return _format;
        }

    private:
        void create_handle() noexcept override
        {
             glCreateTextures(texture_2d, 1, &_handle);

            _width  = 0;
            _height = 0;
            _format = { };
            _layout = pixel_format::none;
        }

        void destroy_handle() const noexcept override
        {
            glDeleteTextures(1, &_handle);
        }

        std::int32_t   _width  { };
        std::int32_t   _height { };
        texture_format _format { };
        pixel_format   _layout { };
    };
}