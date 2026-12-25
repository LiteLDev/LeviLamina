#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct BiomeIdType;
// clang-format on

class BlendingBiomeProvider2D {
public:
    // member variables
    // NOLINTBEGIN
    ::std::array<::BiomeIdType, 256>& mBiomes;
    uchar                             mSubChunkBlockIndex;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BlendingBiomeProvider2D(::std::array<::BiomeIdType, 256>&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlendingBiomeProvider2D& operator=(BlendingBiomeProvider2D const&);
    BlendingBiomeProvider2D();
    // NOLINTEND
};
