#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct TextureUVCoordinateSet;
// clang-format on

namespace ClientBlockPipeline {

struct TextureUVs {
public:
    // member variables
    // NOLINTBEGIN
    float  mU0;
    float  mV0;
    float  mU1;
    float  mV1;
    float  mWeight;
    ushort mPBRTextureDataHandle;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextureUVs() = default;

    TextureUVs(float, float, float, float, float, ushort);

    explicit TextureUVs(::TextureUVCoordinateSet const&);
    // NOLINTEND
};

} // namespace ClientBlockPipeline
