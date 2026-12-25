#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"

class DimensionConversionData {
public:
    // member variables
    // NOLINTBEGIN
    ::Vec3 mOverworldSpawnPoint;
    int    mNetherScale;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getNetherScale() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DimensionConversionData(::Vec3 const&, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DimensionConversionData();
    // NOLINTEND
};
