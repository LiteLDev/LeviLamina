#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/random/XoroshiroPositionalRandomFactory.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"

// auto generated forward declare list
// clang-format off
template <bool T0, typename T1> class MultiOctaveNoiseImpl;
// clang-format on

class FrozenOceanBuilderNoises {
public:
    // member variables
    // NOLINTBEGIN
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mIcebergPillarNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mIcebergSurfaceNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mIcebergPillarRoofNoise;
    ::XoroshiroPositionalRandomFactory const                                            mRandomFactory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FrozenOceanBuilderNoises();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FrozenOceanBuilderNoises(
        ::XoroshiroPositionalRandomFactory,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FrozenOceanBuilderNoises();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
