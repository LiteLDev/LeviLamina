#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftRealmsAdmin {

struct ScriptPlayerPermissions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1a73d5;
    ::ll::UntypedStorage<1, 1>                     mUnk2dcd05;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptPlayerPermissions& operator=(ScriptPlayerPermissions const&);
    ScriptPlayerPermissions();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftRealmsAdmin
