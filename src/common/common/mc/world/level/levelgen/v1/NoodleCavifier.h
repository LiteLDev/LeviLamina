#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/levelgen/v1/NoiseCellInterpolator.h"

// auto generated forward declare list
// clang-format off
class NoodleCavifierNoises;
// clang-format on

class NoodleCavifier {
public:
    // NoodleCavifier inner types define
    using InterpolatorArray = ::std::array<::NoiseCellInterpolator*, 4>;

public:
    // member variables
    // NOLINTBEGIN
    ::NoodleCavifierNoises const& mNoises;
    short const                   mNoodlesMinHeight;
    ::NoiseCellInterpolator       mToggleInterpolator;
    ::NoiseCellInterpolator       mThicknessInterpolator;
    ::NoiseCellInterpolator       mRidgeAInterpolator;
    ::NoiseCellInterpolator       mRidgeBInterpolator;
    ::ll::UntypedStorage<4, 4100> mToggleNoiseBuffer;
    ::ll::UntypedStorage<4, 4100> mThicknessNoiseBuffer;
    ::ll::UntypedStorage<4, 4100> mRidgeANoiseBuffer;
    ::ll::UntypedStorage<4, 4100> mRidgeBNoiseBuffer;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    NoodleCavifier(::NoodleCavifierNoises const&, short);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NoodleCavifier& operator=(NoodleCavifier const&);
    NoodleCavifier();
    // NOLINTEND
};
