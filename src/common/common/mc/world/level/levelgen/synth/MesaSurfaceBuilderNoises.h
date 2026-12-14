#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/synth/MultiOctaveNoiseImpl.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"

class MesaSurfaceBuilderNoises {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 56> mClayBandsOffsetNoise;
    ::ll::UntypedStorage<8, 56> mSurfaceNoise;
    ::ll::UntypedStorage<8, 56> mPillarNoise;
    ::ll::UntypedStorage<8, 56> mPillarRoofNoise;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MesaSurfaceBuilderNoises();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MesaSurfaceBuilderNoises(
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MesaSurfaceBuilderNoises();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
