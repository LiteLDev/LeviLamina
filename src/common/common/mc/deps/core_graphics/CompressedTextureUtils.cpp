#include "mc/deps/core_graphics/CompressedTextureUtils.h"
#include "mc/external/render_dragon/texture_decoder/texd/CompressedBlockInfo.h"
#include "mc/external/render_dragon/texture_decoder/texd/CompressionScheme.h"
#include "mc/external/render_dragon/texture_decoder/texd/TextureDecoder.h"

namespace mce {

size_t getCompressedImageSize(mce::TextureFormat format, uint32 width, uint32 height, uint32 mipLevelCount) {
    using texd::CompressedBlockInfo;
    using texd::CompressionScheme;

    CompressionScheme scheme;
    switch (format) {
    case TextureFormat::ASTC_4x4:
        scheme = CompressionScheme::ASTC_4x4;
        break;
    case TextureFormat::ASTC_5x4:
        scheme = CompressionScheme::ASTC_5x4;
        break;
    case TextureFormat::ASTC_5x5:
        scheme = CompressionScheme::ASTC_5x5;
        break;
    case TextureFormat::ASTC_6x5:
        scheme = CompressionScheme::ASTC_6x5;
        break;
    case TextureFormat::ASTC_6x6:
        scheme = CompressionScheme::ASTC_6x6;
        break;
    case TextureFormat::ASTC_8x5:
        scheme = CompressionScheme::ASTC_8x5;
        break;
    case TextureFormat::ASTC_8x6:
        scheme = CompressionScheme::ASTC_8x6;
        break;
    case TextureFormat::ASTC_8x8:
        scheme = CompressionScheme::ASTC_8x8;
        break;
    case TextureFormat::ASTC_10x5:
        scheme = CompressionScheme::ASTC_10x5;
        break;
    case TextureFormat::ASTC_10x6:
        scheme = CompressionScheme::ASTC_10x6;
        break;
    case TextureFormat::ASTC_10x8:
        scheme = CompressionScheme::ASTC_10x8;
        break;
    case TextureFormat::ASTC_10x10:
        scheme = CompressionScheme::ASTC_10x10;
        break;
    case TextureFormat::ASTC_12x10:
        scheme = CompressionScheme::ASTC_12x10;
        break;
    case TextureFormat::ASTC_12x12:
        scheme = CompressionScheme::ASTC_12x12;
        break;
    case TextureFormat::ASTC_4x4_SRGB:
        scheme = CompressionScheme::ASTC_4x4_SRGB;
        break;
    case TextureFormat::ASTC_5x4_SRGB:
        scheme = CompressionScheme::ASTC_5x4_SRGB;
        break;
    case TextureFormat::ASTC_5x5_SRGB:
        scheme = CompressionScheme::ASTC_5x5_SRGB;
        break;
    case TextureFormat::ASTC_6x5_SRGB:
        scheme = CompressionScheme::ASTC_6x5_SRGB;
        break;
    case TextureFormat::ASTC_6x6_SRGB:
        scheme = CompressionScheme::ASTC_6x6_SRGB;
        break;
    case TextureFormat::ASTC_8x5_SRGB:
        scheme = CompressionScheme::ASTC_8x5_SRGB;
        break;
    case TextureFormat::ASTC_8x6_SRGB:
        scheme = CompressionScheme::ASTC_8x6_SRGB;
        break;
    case TextureFormat::ASTC_8x8_SRGB:
        scheme = CompressionScheme::ASTC_8x8_SRGB;
        break;
    case TextureFormat::ASTC_10x5_SRGB:
        scheme = CompressionScheme::ASTC_10x5_SRGB;
        break;
    case TextureFormat::ASTC_10x6_SRGB:
        scheme = CompressionScheme::ASTC_10x6_SRGB;
        break;
    case TextureFormat::ASTC_10x8_SRGB:
        scheme = CompressionScheme::ASTC_10x8_SRGB;
        break;
    case TextureFormat::ASTC_10x10_SRGB:
        scheme = CompressionScheme::ASTC_10x10_SRGB;
        break;
    case TextureFormat::ASTC_12x10_SRGB:
        scheme = CompressionScheme::ASTC_12x10_SRGB;
        break;
    case TextureFormat::ASTC_12x12_SRGB:
        scheme = CompressionScheme::ASTC_12x12_SRGB;
        break;
    default:
        return 0;
    }

    CompressedBlockInfo const block = texd::getCompressedBlockSize(scheme);

    uint64 totalSize = 0;
    for (unsigned level = 0; level < mipLevelCount; ++level) {
        unsigned w = width >> level;
        if (w == 0) w = 1;
        unsigned h = height >> level;
        if (h == 0) h = 1;

        unsigned blocksX = (w + block.width - 1) / block.width;
        unsigned blocksY = (h + block.height - 1) / block.height;

        totalSize += static_cast<uint64>(block.sizeInBytes) * blocksX * blocksY;
    }
    return totalSize;
}

} // namespace mce