#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Vec2;
class Vec3;
struct ActorDataSeatOffsetComponent;
#endif
// clang-format on

struct PositionPassengerUtility {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 getNewPassengerPosition(
        ::ActorDataSeatOffsetComponent const& seatOffsetComponent,
        ::Vec3 const&                         originPos,
        ::Vec2 const&                         vehicleRot
    );
#endif
    // NOLINTEND
};
