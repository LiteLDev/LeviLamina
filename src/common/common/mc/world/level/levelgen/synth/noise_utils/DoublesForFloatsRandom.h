#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/IRandom.h"
#endif
#include "mc/world/level/levelgen/synth/noise_utils/DelegatingRandom.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class IRandom;
#endif
// clang-format on

namespace NoiseUtils {

class DoublesForFloatsRandom : public ::NoiseUtils::DelegatingRandom {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual float nextFloat() /*override*/;

    virtual ~DoublesForFloatsRandom() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit DoublesForFloatsRandom(::IRandom&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DoublesForFloatsRandom();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI float $nextFloat();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace NoiseUtils
