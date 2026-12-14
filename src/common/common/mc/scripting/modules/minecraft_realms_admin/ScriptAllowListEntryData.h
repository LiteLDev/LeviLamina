#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftRealmsAdmin {

struct ScriptAllowListEntryData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk7585a3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk2e5766;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptAllowListEntryData& operator=(ScriptAllowListEntryData const&);
    ScriptAllowListEntryData();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftRealmsAdmin
