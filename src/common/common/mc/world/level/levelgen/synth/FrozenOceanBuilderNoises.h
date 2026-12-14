#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/random/XoroshiroPositionalRandomFactory.h"
#include "mc/world/level/levelgen/synth/MultiOctaveNoiseImpl.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"

class FrozenOceanBuilderNoises {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56>              mIcebergPillarNoise;
    ::ll::UntypedStorage<8, 56>              mIcebergSurfaceNoise;
    ::ll::UntypedStorage<8, 56>              mIcebergPillarRoofNoise;
    ::XoroshiroPositionalRandomFactory const mRandomFactory;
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
