#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events::AchievementEventingIdUtils::ComplexAliasBlockAchievementEventHelper {

struct ComplexAliasBlockPreSplitBlockInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk38865b;
    ::ll::UntypedStorage<4, 4>                     mUnk40e01e;
    ::ll::UntypedStorage<4, 4>                     mUnk88f9b3;
    ::ll::UntypedStorage<4, 4>                     mUnk9b4127;
    ::ll::UntypedStorage<4, 4>                     mUnkbf5503;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ComplexAliasBlockPreSplitBlockInfo& operator=(ComplexAliasBlockPreSplitBlockInfo const&);
    ComplexAliasBlockPreSplitBlockInfo();
#endif
    // NOLINTEND
};

} // namespace Social::Events::AchievementEventingIdUtils::ComplexAliasBlockAchievementEventHelper
