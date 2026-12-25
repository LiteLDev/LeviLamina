#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace persona {

struct FreeItemState {
public:
    // member variables
    // NOLINTBEGIN
    bool mIsFreeItem;
    bool mIsAchievementItem;
    bool mIsRedeemable;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FreeItemState(bool isFree, bool isAchievement, bool isRedeemable);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    FreeItemState() = default;

#if !defined(LL_PLAT_A)
    FreeItemState(bool isFree, bool isAchievement, bool isRedeemable);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(bool isFree, bool isAchievement, bool isRedeemable);
#endif
    // NOLINTEND
};

} // namespace persona
