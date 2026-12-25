#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace texd {

struct Ktx1Header {
public:
    // member variables
    // NOLINTBEGIN
    uchar identifier[12];
    uint  endianness;
    uint  glType;
    uint  glTypeSize;
    uint  glFormat;
    uint  glInternalFormat;
    uint  glBaseInternalFormat;
    uint  pixelWidth;
    uint  pixelHeight;
    uint  pixelDepth;
    uint  numberOfArrayElements;
    uint  numberOfFaces;
    uint  numberOfMipmapLevels;
    uint  bytesOfKeyValueData;
    // NOLINTEND
};

} // namespace texd
