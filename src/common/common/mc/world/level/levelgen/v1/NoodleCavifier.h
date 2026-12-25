#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/util/MultidimensionalArray.h"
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
    ::NoodleCavifierNoises const&                  mNoises;
    short const                                    mNoodlesMinHeight;
    ::NoiseCellInterpolator                        mToggleInterpolator;
    ::NoiseCellInterpolator                        mThicknessInterpolator;
    ::NoiseCellInterpolator                        mRidgeAInterpolator;
    ::NoiseCellInterpolator                        mRidgeBInterpolator;
    ::Util::MultidimensionalArray<float, 5, 5, 41> mToggleNoiseBuffer;
    ::Util::MultidimensionalArray<float, 5, 5, 41> mThicknessNoiseBuffer;
    ::Util::MultidimensionalArray<float, 5, 5, 41> mRidgeANoiseBuffer;
    ::Util::MultidimensionalArray<float, 5, 5, 41> mRidgeBNoiseBuffer;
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
