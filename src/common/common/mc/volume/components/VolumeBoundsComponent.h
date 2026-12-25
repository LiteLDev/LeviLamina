#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/dimension/DimensionType.h"

class VolumeBoundsComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos      mMin;
    ::BlockPos      mMax;
    ::DimensionType mDimension;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VolumeBoundsComponent() = default;

    VolumeBoundsComponent(::BlockPos const&, ::BlockPos const&, ::DimensionType);
    // NOLINTEND
};
