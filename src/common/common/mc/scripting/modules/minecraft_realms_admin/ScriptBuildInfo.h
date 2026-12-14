#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftRealmsAdmin {

struct ScriptBuildInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk18e972;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk756c86;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfc8899;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1836bf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk9b758d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfba664;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptBuildInfo& operator=(ScriptBuildInfo const&);
    ScriptBuildInfo();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftRealmsAdmin
