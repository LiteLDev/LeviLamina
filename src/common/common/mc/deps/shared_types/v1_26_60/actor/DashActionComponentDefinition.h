#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace SharedTypes::v1_26_60 {

struct DashActionComponentDefinition {
public:
    // DashActionComponentDefinition inner types define
    enum class DashDirection : bool {
        Entity    = 0,
        Passenger = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                                                 mCooldownTime;
    float                                                                 mHorizontalMomentum;
    float                                                                 mVerticalMomentum;
    bool                                                                  mCanDashUnderwater;
    ::SharedTypes::v1_26_60::DashActionComponentDefinition::DashDirection mDirection;
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& CAN_DASH_UNDERWATER_NAME();

    MCNAPI static ::std::string_view const& COOLDOWN_SECONDS_NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_COOLDOWN_SECONDS();

    MCNAPI static float const& DEFAULT_HORIZONTAL_MOMENTUM();

    MCNAPI static float const& DEFAULT_VERTICAL_MOMENTUM();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& DIRECTION_NAME();

    MCNAPI static ::std::string_view const& HORIZONTAL_MOMENTUM_NAME();

    MCNAPI static ::std::string_view const& NAME();

    MCNAPI static ::std::string_view const& VERTICAL_MOMENTUM_NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
