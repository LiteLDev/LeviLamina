#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class CavifierNoises;
// clang-format on

class Cavifier {
public:
    // member variables
    // NOLINTBEGIN
    ::CavifierNoises const& mCavifierNoises;
    float                   mMinCellY;
    float                   mDensityBoost;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Cavifier(::CavifierNoises const&, float, float);
#endif

#if defined(LL_PLAT_A)
    Cavifier(::CavifierNoises const&, float const, float const);
#endif

    ~Cavifier() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Cavifier& operator=(Cavifier const&);
    Cavifier();
    // NOLINTEND
};
