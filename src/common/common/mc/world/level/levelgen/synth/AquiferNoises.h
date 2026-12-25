#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/random/XoroshiroPositionalRandomFactory.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"

// auto generated forward declare list
// clang-format off
template <bool T0, typename T1> class MultiOctaveNoiseImpl;
// clang-format on

class AquiferNoises {
public:
    // member variables
    // NOLINTBEGIN
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mBarrierNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mFluidLevelFloodednessNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mLavaNoise;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mFluidLevelSpreadNoise;
    ::XoroshiroPositionalRandomFactory const                                            mPositionalRandomFactory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AquiferNoises();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AquiferNoises(
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>,
        ::XoroshiroPositionalRandomFactory
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AquiferNoises();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
