#include "mc/deps/core_graphics/enums/TextureFormat.h"

namespace mce {
mce::TextureFormat translateImageFormat(mce::ImageFormat const imageFormat) {
    switch (imageFormat) {
    case ImageFormat::Unknown:
        return TextureFormat::UNKNOWN_TEXTURE_FORMAT;

    case ImageFormat::R8Unorm:
        return TextureFormat::R8_UNORM;

    case ImageFormat::RG8Unorm:
        return TextureFormat::R8G8_UNORM;

    case ImageFormat::RGB8Unorm:
        return TextureFormat::R8G8B8_UNORM;

    case ImageFormat::RGBA8Unorm:
        return TextureFormat::R8G8B8A8_UNORM;

    case ImageFormat::RGBA16Float:
        return TextureFormat::R16G16B16A16_FLOAT;

    default:
        return TextureFormat::UNKNOWN_TEXTURE_FORMAT;
    }
}
} // namespace mce