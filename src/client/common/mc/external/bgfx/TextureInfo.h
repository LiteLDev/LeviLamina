#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/bgfx/TextureFormat.h"

namespace bgfx {

struct TextureInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::bgfx::TextureFormat::Enum format;
    uint                        storageSize;
    ushort                      width;
    ushort                      height;
    ushort                      depth;
    ushort                      numLayers;
    uchar                       numMips;
    uchar                       bitsPerPixel;
    bool                        cubeMap;
    // NOLINTEND
};

} // namespace bgfx
