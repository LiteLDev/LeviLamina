#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/goal/ram_attack_goal_utils/RamGoalItemDropperInterface.h"

// auto generated forward declare list
// clang-format off
class Mob;
class Vec3;
// clang-format on

namespace RamAttackGoalUtils {

class RamGoalNoItemDropper : public ::RamAttackGoalUtils::RamGoalItemDropperInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void tryDropHorn(::Vec3 dropPos) const /*override*/;

    virtual void checkForHornDropOnCollision(::Vec3 collisionPos) /*override*/;

    virtual void dontDropHorn() /*override*/;

    virtual ~RamGoalNoItemDropper() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit RamGoalNoItemDropper(::Mob&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RamGoalNoItemDropper();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tryDropHorn(::Vec3 dropPos) const;

    MCNAPI void $checkForHornDropOnCollision(::Vec3 collisionPos);

    MCNAPI void $dontDropHorn();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace RamAttackGoalUtils
