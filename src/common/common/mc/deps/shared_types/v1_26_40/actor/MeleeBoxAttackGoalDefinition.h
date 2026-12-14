#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/v1_26_40/actor/MeleeAttackBaseGoalDefinition.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_0 { struct MeleeBoxAttackGoalDefinition; }
#endif
// clang-format on

namespace SharedTypes::v1_26_40 {

struct MeleeBoxAttackGoalDefinition : public ::SharedTypes::v1_26_40::MeleeAttackBaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float mHorizontalReach;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void upgrade(
        ::SharedTypes::v1_26_0::MeleeBoxAttackGoalDefinition const& oldDef,
        ::SharedTypes::v1_26_40::MeleeBoxAttackGoalDefinition&      newDef
    );
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
