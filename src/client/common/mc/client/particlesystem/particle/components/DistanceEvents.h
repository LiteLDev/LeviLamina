#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class HashedString;
// clang-format on

namespace ParticleSystem {

struct DistanceEvents {
public:
    // member variables
    // NOLINTBEGIN
    float                         mDistanceInterval;
    ::std::vector<::HashedString> mEventName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~DistanceEvents();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DistanceEvents(float, ::std::vector<::HashedString>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DistanceEvents();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ParticleSystem
