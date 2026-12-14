#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Pos.h"

// auto generated forward declare list
// clang-format off
class DensityAllocator;
// clang-format on

class DensityVolume {
public:
    // DensityVolume inner types declare
    // clang-format off
    struct Dimensions;
    // clang-format on

    // DensityVolume inner types define
    struct Dimensions {
    public:
        // member variables
        // NOLINTBEGIN
        ushort mX;
        ushort mY;
        ushort mZ;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Pos const                       mMin;
    ::Pos const                       mStep;
    ::DensityVolume::Dimensions const mDimensions;
    ::gsl::span<float>                mValues;
    ::DensityAllocator*               mAllocator;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DensityVolume(::DensityVolume const&) = default;

    DensityVolume(::DensityVolume&&) = default;

#if !defined(LL_PLAT_A)
    DensityVolume(::Pos, ::Pos, ::DensityVolume::Dimensions, ::gsl::span<float>);

    DensityVolume(::Pos, ::Pos, ::DensityVolume::Dimensions, ::gsl::span<float>, ::DensityAllocator&);
#endif

    ~DensityVolume() = default;

#if defined(LL_PLAT_A)
    DensityVolume(::Pos, ::Pos, ::DensityVolume::Dimensions, ::gsl::span<float>);

    DensityVolume(::Pos, ::Pos, ::DensityVolume::Dimensions, ::gsl::span<float>, ::DensityAllocator&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DensityVolume& operator=(DensityVolume const&);
    DensityVolume();
    // NOLINTEND
};
