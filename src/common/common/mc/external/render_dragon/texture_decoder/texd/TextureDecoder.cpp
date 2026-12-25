#include "mc/external/render_dragon/texture_decoder/texd/TextureDecoder.h"
#include "mc/external/render_dragon/texture_decoder/texd/CompressedBlockInfo.h"

namespace texd {
CompressedBlockInfo getCompressedBlockSize(CompressionScheme scheme) {
    CompressedBlockInfo info{};

    switch (scheme) {
    case CompressionScheme::ASTC_4x4:
    case CompressionScheme::ASTC_4x4_SRGB:
        info = {4, 4, 16};
        break;

    case CompressionScheme::ASTC_5x4:
    case CompressionScheme::ASTC_5x4_SRGB:
        info = {5, 4, 16};
        break;

    case CompressionScheme::ASTC_5x5:
    case CompressionScheme::ASTC_5x5_SRGB:
        info = {5, 5, 16};
        break;

    case CompressionScheme::ASTC_6x5:
    case CompressionScheme::ASTC_6x5_SRGB:
        info = {6, 5, 16};
        break;

    case CompressionScheme::ASTC_6x6:
    case CompressionScheme::ASTC_6x6_SRGB:
        info = {6, 6, 16};
        break;

    case CompressionScheme::ASTC_8x5:
    case CompressionScheme::ASTC_8x5_SRGB:
        info = {8, 5, 16};
        break;

    case CompressionScheme::ASTC_8x6:
    case CompressionScheme::ASTC_8x6_SRGB:
        info = {8, 6, 16};
        break;

    case CompressionScheme::ASTC_8x8:
    case CompressionScheme::ASTC_8x8_SRGB:
        info = {8, 8, 16};
        break;

    case CompressionScheme::ASTC_10x5:
    case CompressionScheme::ASTC_10x5_SRGB:
        info = {10, 5, 16};
        break;

    case CompressionScheme::ASTC_10x6:
    case CompressionScheme::ASTC_10x6_SRGB:
        info = {10, 6, 16};
        break;

    case CompressionScheme::ASTC_10x8:
    case CompressionScheme::ASTC_10x8_SRGB:
        info = {10, 8, 16};
        break;

    case CompressionScheme::ASTC_10x10:
    case CompressionScheme::ASTC_10x10_SRGB:
        info = {10, 10, 16};
        break;

    case CompressionScheme::ASTC_12x10:
    case CompressionScheme::ASTC_12x10_SRGB:
        info = {12, 10, 16};
        break;

    case CompressionScheme::ASTC_12x12:
    case CompressionScheme::ASTC_12x12_SRGB:
        info = {12, 12, 16};
        break;

    default:
        info = {0, 0, 0};
        break;
    }

    return info;
}

} // namespace texd