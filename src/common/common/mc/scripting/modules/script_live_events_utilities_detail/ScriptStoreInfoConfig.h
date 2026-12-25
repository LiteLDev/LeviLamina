#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptLiveEventsUtilitiesDetail {

struct ScriptStoreInfoConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkcbd27a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk793ff1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptStoreInfoConfig& operator=(ScriptStoreInfoConfig const&);
    ScriptStoreInfoConfig();
#endif
    // NOLINTEND
};

} // namespace ScriptLiveEventsUtilitiesDetail
