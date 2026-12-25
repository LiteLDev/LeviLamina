#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/random/XoroshiroPositionalRandomFactory.h"
#include "mc/world/level/levelgen/synth/NormalNoiseImpl.h"

// auto generated forward declare list
// clang-format off
template <bool T0, typename T1> class MultiOctaveNoiseImpl;
// clang-format on

class OreVeinifierNoises {
public:
    // member variables
    // NOLINTBEGIN
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mVeininessNoiseSource;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mVeinNoiseSourceA;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mVeinNoiseSourceB;
    ::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const mGapNoiseSource;
    ::XoroshiroPositionalRandomFactory const                                            mPositionalRandomFactory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OreVeinifierNoises();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OreVeinifierNoises(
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
    OreVeinifierNoises();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
