#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Biome;
class BoundingBox;
// clang-format on

class BiomeArea {
public:
    // member variables
    // NOLINTBEGIN
    uint                          mStrideX;
    uint                          mStrideY;
    ::std::vector<::Biome const*> mBiomes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI BiomeArea(::BoundingBox const& area, uint scale);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ~BiomeArea();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    BiomeArea(::BiomeArea const&) = default;

    BiomeArea(::BiomeArea&&) = default;

#if !defined(LL_PLAT_A)
    BiomeArea(::BoundingBox const& area, uint scale);
#endif

    ::BiomeArea& operator=(::BiomeArea const&) = default;

    ::BiomeArea& operator=(::BiomeArea&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BiomeArea();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BoundingBox const& area, uint scale);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};
