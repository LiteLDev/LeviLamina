#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/server/sim/ContinuousLookAtEntityIntent.h"
#include "mc/server/sim/ContinuousLookAtPositionIntent.h"
#include "mc/server/sim/LookAtEntityIntent.h"
#include "mc/server/sim/LookAtPositionIntent.h"
#include "mc/server/sim/VoidLookAtIntent.h"

namespace sim {

struct LookAtIntent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::sim::VoidLookAtIntent,
        ::sim::LookAtPositionIntent,
        ::sim::ContinuousLookAtPositionIntent,
        ::sim::LookAtEntityIntent,
        ::sim::ContinuousLookAtEntityIntent>
        mType;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    ~LookAtIntent() = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    LookAtIntent() = default;

    explicit LookAtIntent(
        ::std::variant<
            ::sim::VoidLookAtIntent,
            ::sim::LookAtPositionIntent,
            ::sim::ContinuousLookAtPositionIntent,
            ::sim::LookAtEntityIntent,
            ::sim::ContinuousLookAtEntityIntent>
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace sim
