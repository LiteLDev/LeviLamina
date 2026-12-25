#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Vec3;
// clang-format on

namespace RamAttackGoalUtils {

class RamGoalItemDropperInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RamGoalItemDropperInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~RamGoalItemDropperInterface();
#endif

    virtual void tryDropHorn(::Vec3 dropPos) const = 0;

    virtual void checkForHornDropOnCollision(::Vec3 collisionPos) = 0;

    virtual void dontDropHorn() = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace RamAttackGoalUtils
