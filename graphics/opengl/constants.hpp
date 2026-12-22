#pragma once

#include "constants_types.hpp"

namespace graphics::opengl
{
    inline constexpr GLenum GL_LINES                           = 0x0001;
    inline constexpr GLenum GL_TRIANGLES                       = 0x0004;

    inline constexpr GLenum GL_UNIFORM_BUFFER                  = 0x8A11;
    inline constexpr GLenum GL_SHADER_STORAGE_BUFFER           = 0x90D2;

    inline constexpr GLenum GL_UNSIGNED_INT                    = 0x1405;
    inline constexpr GLenum GL_FLOAT                           = 0x1406;

    inline constexpr GLenum GL_SAMPLES                         = 0x80A9;
    inline constexpr GLenum GL_CONTEXT_FLAGS                   = 0x821E;
    inline constexpr GLenum GL_UNIFORM_BUFFER_OFFSET_ALIGNMENT = 0x8A34;

    inline constexpr GLenum GL_MAX_TEXTURE_SIZE                = 0x0D33;
    inline constexpr GLenum GL_MAX_RENDERBUFFER_SIZE           = 0x84E8;
    inline constexpr GLenum GL_MAX_SAMPLES                     = 0x8D57;

    inline constexpr GLenum GL_DEBUG_OUTPUT                    = 0x92E0;
    inline constexpr GLenum GL_DEBUG_OUTPUT_SYNCHRONOUS        = 0x8242;
    inline constexpr GLenum GL_FRAMEBUFFER_SRGB                = 0x8DB9;
    inline constexpr GLenum GL_DEPTH_TEST                      = 0x0B71;
    inline constexpr GLenum GL_CULL_FACE                       = 0x0B44;
    inline constexpr GLenum GL_BLEND                           = 0x0BE2;

    inline constexpr GLbitfield GL_DYNAMIC_STORAGE_BIT         = 0x00000100;

    inline constexpr GLbitfield GL_DEPTH_BUFFER_BIT            = 0x00000100;
    inline constexpr GLbitfield GL_STENCIL_BUFFER_BIT          = 0x00000400;
    inline constexpr GLbitfield GL_COLOR_BUFFER_BIT            = 0x00004000;

    // TODO verify the constants below.

    inline constexpr GLenum GL_ONE                    = 1;
    inline constexpr GLenum GL_NONE                   = 0x0000;
    inline constexpr GLenum GL_LEQUAL                 = 0x0203;
    inline constexpr GLenum GL_SRC_ALPHA              = 0x0302;
    inline constexpr GLenum GL_ONE_MINUS_SRC_ALPHA    = 0x0303;
    inline constexpr GLenum GL_UNPACK_ALIGNMENT       = 0x0CF5;
    inline constexpr GLenum GL_TEXTURE_2D             = 0x0DE1;
    inline constexpr GLenum GL_DONT_CARE              = 0x1100;
    inline constexpr GLenum GL_UNSIGNED_BYTE          = 0x1401;
    inline constexpr GLenum GL_RED                    = 0x1903;
    inline constexpr GLenum GL_RGB                    = 0x1907;
    inline constexpr GLenum GL_RGBA                   = 0x1908;
    inline constexpr GLenum GL_RENDERER               = 0x1F01;
    inline constexpr GLenum GL_VERSION                = 0x1F02;
    inline constexpr GLenum GL_NEAREST                = 0x2600;
    inline constexpr GLenum GL_LINEAR                 = 0x2601;
    inline constexpr GLenum GL_NEAREST_MIPMAP_NEAREST = 0x2700;
    inline constexpr GLenum GL_LINEAR_MIPMAP_LINEAR   = 0x2703;
    inline constexpr GLenum GL_TEXTURE_MAG_FILTER     = 0x2800;
    inline constexpr GLenum GL_TEXTURE_MIN_FILTER     = 0x2801;
    inline constexpr GLenum GL_TEXTURE_WRAP_S         = 0x2802;
    inline constexpr GLenum GL_TEXTURE_WRAP_T         = 0x2803;
    inline constexpr GLenum GL_REPEAT                 = 0x2901;
    inline constexpr GLenum GL_RGB8                   = 0x8051;
    inline constexpr GLenum GL_RGBA8                  = 0x8058;

    inline constexpr GLenum GL_SAMPLE_BUFFERS                            = 0x80A8;
    inline constexpr GLenum GL_CLAMP_TO_EDGE                             = 0x812F;
    inline constexpr GLenum GL_DEPTH_COMPONENT24                         = 0x81A6;
    inline constexpr GLenum GL_FRAMEBUFFER_UNDEFINED                     = 0x8219;
    inline constexpr GLenum GL_DEPTH_STENCIL_ATTACHMENT                  = 0x821A;
    inline constexpr GLenum GL_R8                                        = 0x8229;
    inline constexpr GLenum GL_DEBUG_SOURCE_API                          = 0x8246;
    inline constexpr GLenum GL_DEBUG_SOURCE_WINDOW_SYSTEM                = 0x8247;
    inline constexpr GLenum GL_DEBUG_SOURCE_SHADER_COMPILER              = 0x8248;
    inline constexpr GLenum GL_DEBUG_SOURCE_THIRD_PARTY                  = 0x8249;
    inline constexpr GLenum GL_DEBUG_SOURCE_APPLICATION                  = 0x824A;
    inline constexpr GLenum GL_DEBUG_SOURCE_OTHER                        = 0x824B;
    inline constexpr GLenum GL_DEBUG_TYPE_ERROR                          = 0x824C;
    inline constexpr GLenum GL_DEBUG_TYPE_DEPRECATED_BEHAVIOR            = 0x824D;
    inline constexpr GLenum GL_DEBUG_TYPE_UNDEFINED_BEHAVIOR             = 0x824E;
    inline constexpr GLenum GL_DEBUG_TYPE_PORTABILITY                    = 0x824F;
    inline constexpr GLenum GL_DEBUG_TYPE_PERFORMANCE                    = 0x8250;
    inline constexpr GLenum GL_DEBUG_TYPE_OTHER                          = 0x8251;
    inline constexpr GLenum GL_DEBUG_TYPE_MARKER                         = 0x8268;
    inline constexpr GLenum GL_DEBUG_TYPE_PUSH_GROUP                     = 0x8269;
    inline constexpr GLenum GL_DEBUG_TYPE_POP_GROUP                      = 0x826A;
    inline constexpr GLenum GL_DEBUG_SEVERITY_NOTIFICATION               = 0x826B;
    inline constexpr GLenum GL_MIRRORED_REPEAT                           = 0x8370;
    inline constexpr GLenum GL_RGBA16F                                   = 0x881A;
    inline constexpr GLenum GL_TEXTURE_COMPARE_MODE                      = 0x884C;
    inline constexpr GLenum GL_TEXTURE_COMPARE_FUNC                      = 0x884D;
    inline constexpr GLenum GL_COMPARE_REF_TO_TEXTURE                    = 0x884E;
    inline constexpr GLenum GL_DEPTH24_STENCIL8                          = 0x88F0;
    inline constexpr GLenum GL_FRAGMENT_SHADER                           = 0x8B30;
    inline constexpr GLenum GL_VERTEX_SHADER                             = 0x8B31;
    inline constexpr GLenum GL_COMPILE_STATUS                            = 0x8B81;
    inline constexpr GLenum GL_LINK_STATUS                               = 0x8B82;
    inline constexpr GLenum GL_INFO_LOG_LENGTH                           = 0x8B84;
    inline constexpr GLenum GL_SRGB8                                     = 0x8C41;
    inline constexpr GLenum GL_SRGB8_ALPHA8                              = 0x8C43;
    inline constexpr GLenum GL_DEPTH_COMPONENT32F                        = 0x8CAC;
    inline constexpr GLenum GL_FRAMEBUFFER_COMPLETE                      = 0x8CD5;
    inline constexpr GLenum GL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT         = 0x8CD6;
    inline constexpr GLenum GL_FRAMEBUFFER_INCOMPLETE_MISSING_ATTACHMENT = 0x8CD7;
    inline constexpr GLenum GL_FRAMEBUFFER_INCOMPLETE_DRAW_BUFFER        = 0x8CDB;
    inline constexpr GLenum GL_FRAMEBUFFER_INCOMPLETE_READ_BUFFER        = 0x8CDC;
    inline constexpr GLenum GL_FRAMEBUFFER_UNSUPPORTED                   = 0x8CDD;
    inline constexpr GLenum GL_COLOR_ATTACHMENT0                         = 0x8CE0;
    inline constexpr GLenum GL_DEPTH_ATTACHMENT                          = 0x8D00;
    inline constexpr GLenum GL_FRAMEBUFFER                               = 0x8D40;
    inline constexpr GLenum GL_RENDERBUFFER                              = 0x8D41;
    inline constexpr GLenum GL_FRAMEBUFFER_INCOMPLETE_MULTISAMPLE        = 0x8D56;
    inline constexpr GLenum GL_FRAMEBUFFER_INCOMPLETE_LAYER_TARGETS      = 0x8DA8;
    inline constexpr GLenum GL_DEBUG_SEVERITY_HIGH                       = 0x9146;
    inline constexpr GLenum GL_DEBUG_SEVERITY_MEDIUM                     = 0x9147;
    inline constexpr GLenum GL_DEBUG_SEVERITY_LOW                        = 0x9148;
    inline constexpr GLenum GL_CONTEXT_FLAG_DEBUG_BIT                    = 0x00000002;

    inline constexpr GLboolean GL_FALSE = 0;
    inline constexpr GLboolean GL_TRUE  = 1;
}