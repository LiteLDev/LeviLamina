#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Pos.h"
#include "mc/world/level/levelgen/density/DensityVolume.h"

class DensityAllocator {
public:
    // DensityAllocator inner types declare
    // clang-format off
    struct VolumeEntry;
    // clang-format on

    // DensityAllocator inner types define
    struct VolumeEntry {
    public:
        // member variables
        // NOLINTBEGIN
        ::Pos                       mMin;
        ::DensityVolume::Dimensions mDimensions;
        ::std::vector<float>        mBuffer;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 400> mEntries;
    uint                         mActiveCount;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DensityAllocator() = default;

    ~DensityAllocator() = default;
    // NOLINTEND
};
