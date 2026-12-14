#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_50 {

struct GameEventMovementTrackingComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool mEmitMove;
    bool mEmitSwim;
    bool mEmitFlap;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool const& DEFAULT_EMIT_FLAP();

    MCNAPI static bool const& DEFAULT_EMIT_MOVE();

    MCNAPI static bool const& DEFAULT_EMIT_SWIM();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50
