#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CombatRegenerationListener;
// clang-format on

class CombatRegenerationComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                                 mTargetID;
    ::std::unique_ptr<::CombatRegenerationListener> mCombatRegenerationListener;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void _applyCombatBuffsToMob(::Actor& owner, ::Actor& mob);

    MCNAPI bool _shouldApplyCombatBuffs(::Actor& owner, ::Actor& mob);

    MCNAPI void tick(::Actor& owner);
    // NOLINTEND
};
