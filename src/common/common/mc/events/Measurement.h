#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace Social::Events {

class Measurement {
public:
    // Measurement inner types define
    enum class AggregationType : int {
        Increment = 0,
        Sum       = 1,
        Min       = 2,
        Max       = 3,
        Average   = 4,
        Latest    = 5,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd58d48;
    ::ll::UntypedStorage<8, 16>                    mUnkc49aaf;
    ::ll::UntypedStorage<4, 4>                     mUnk50afe7;
    ::ll::UntypedStorage<4, 4>                     mUnk9ac82a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Measurement();

    MCNAPI void updateMeasurement(::Social::Events::Measurement const& newMeasure);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Measurement() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Measurement& operator=(Measurement const&);
    Measurement(Measurement const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social::Events
