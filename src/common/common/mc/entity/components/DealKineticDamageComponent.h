#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/KineticDamageSettings.h"
#include "mc/platform/brstd/flat_map.h"

// auto generated forward declare list
// clang-format off
struct ActorUniqueID;
// clang-format on

struct DealKineticDamageComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::KineticDamageSettings mSettings;
    uint                    mTicks;
    ::brstd::flat_map<
        ::ActorUniqueID,
        uint,
        ::std::less<::ActorUniqueID>,
        ::std::vector<::ActorUniqueID>,
        ::std::vector<uint>>
        mHitEntities;
    // NOLINTEND
};
