#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/render_dragon/texture_decoder/texd/CompressionScheme.h"
#include "mc/external/render_dragon/texture_decoder/texd/ImageFormat.h"
#include "mc/external/render_dragon/texture_decoder/texd/PixelFormat.h"

namespace texd {

struct CompressedImageDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::texd::ImageFormat       imageFormat;
    ::texd::CompressionScheme compressionScheme;
    ::texd::PixelFormat       pixelFormat;
    bool                      isLinear;
    uint                      width;
    uint                      height;
    uint                      mipLevelCount;
    // NOLINTEND
};

} // namespace texd
