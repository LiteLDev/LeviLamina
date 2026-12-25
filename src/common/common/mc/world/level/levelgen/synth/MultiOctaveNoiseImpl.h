#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/synth/MultiNoiseLegacyMode.h"

// auto generated forward declare list
// clang-format off
class IRandom;
// clang-format on

template <bool T0, typename T1>
class MultiOctaveNoiseImpl {};

template <>
class MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>> {
public:
    // MultiOctaveNoiseImpl<0, ParityImprovedNoiseImpl<0>> inner types declare
    // clang-format off
    struct Octave;
    // clang-format on

    // MultiOctaveNoiseImpl<0, ParityImprovedNoiseImpl<0>> inner types define
    using T = float;

    struct Octave {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 268> mNoise;
        int const                    mOctave;
        float const                  mAmplitude;
        float const                  mScale;
        float const                  mAmplitudeNormalizationFactor;
        float const                  mTotalAmplitude;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        Octave(::ParityImprovedNoiseImpl<0>, int, int, float, uint);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Octave();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::std::optional<::MultiOctaveNoiseImpl<0, ::ParityImprovedNoiseImpl<0>>::Octave>> mOctaves;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MultiOctaveNoiseImpl(
        ::IRandom&                  random,
        int                         firstOctave,
        ::std::vector<float> const& amplitudes,
        ::MultiNoiseLegacyMode      legacyMode
    );

#if !defined(LL_PLAT_A)
    MCNAPI ~MultiOctaveNoiseImpl();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MultiOctaveNoiseImpl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IRandom&                  random,
        int                         firstOctave,
        ::std::vector<float> const& amplitudes,
        ::MultiNoiseLegacyMode      legacyMode
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
