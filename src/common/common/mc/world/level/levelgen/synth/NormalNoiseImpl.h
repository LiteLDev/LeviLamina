#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/synth/MultiNoiseLegacyMode.h"
#include "mc/world/level/levelgen/synth/MultiOctaveNoiseImpl.h"

// auto generated forward declare list
// clang-format off
class IRandom;
// clang-format on

template <bool T0, typename T1>
class NormalNoiseImpl {};

template <>
class NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> {
public:
    // NormalNoiseImpl<0, MultiOctaveNoiseImpl<0, ParityImprovedNoiseImpl<0>>> inner types define
    using T = float;

public:
    // member variables
    // NOLINTBEGIN
    ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>> mFirstNoise;
    ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>> mSecondNoise;
    float                                                   mValueFactor;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NormalNoiseImpl(::IRandom&, int, ::std::vector<float> const&, ::MultiNoiseLegacyMode);
#endif

    MCNAPI NormalNoiseImpl(::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const&);

    MCNAPI ~NormalNoiseImpl();

    MCNAPI float getValueNormalized(float x, float y, float z) const;

#if defined(LL_PLAT_A)
    MCNAPI NormalNoiseImpl(::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NormalNoiseImpl(::IRandom&, int, ::std::vector<float> const&, ::MultiNoiseLegacyMode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NormalNoiseImpl& operator=(NormalNoiseImpl const&);
    NormalNoiseImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::IRandom&, int, ::std::vector<float> const&, ::MultiNoiseLegacyMode);
#endif

    MCNAPI void* $constructor(::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>> const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::NormalNoiseImpl<0, ::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>>&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
