#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MultidimensionalArray.h"
#include "mc/world/level/levelgen/v1/NoiseCellInterpolator.h"

// auto generated forward declare list
// clang-format off
class Block;
class OreVeinifierNoises;
// clang-format on

class OreVeinifier {
public:
    // OreVeinifier inner types declare
    // clang-format off
    struct OreVein;
    // clang-format on

    // OreVeinifier inner types define
    using InterpolatorArray = ::std::array<::NoiseCellInterpolator*, 3>;

    struct OreVein {
    public:
        // member variables
        // NOLINTBEGIN
        ::Block const* oreBlock;
        ::Block const* rawOreBlock;
        ::Block const* fillerBlock;
        int const      minY;
        int const      maxY;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Util::MultidimensionalArray<float, 5, 5, 41> mVeininessNoise;
    ::Util::MultidimensionalArray<float, 5, 5, 41> mVeinNoiseA;
    ::Util::MultidimensionalArray<float, 5, 5, 41> mVeinNoiseB;
    ::NoiseCellInterpolator                        mVeininessNoiseInterpolator;
    ::NoiseCellInterpolator                        mVeinNoiseInterpolatorA;
    ::NoiseCellInterpolator                        mVeinNoiseInterpolatorB;
    ::OreVeinifierNoises const&                    mNoiseSource;
    ::OreVeinifier::OreVein const                  mCopperVein;
    ::OreVeinifier::OreVein const                  mIronVein;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit OreVeinifier(::OreVeinifierNoises const& noiseSource);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OreVeinifier& operator=(OreVeinifier const&);
    OreVeinifier();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreVeinifierNoises const& noiseSource);
    // NOLINTEND
};
