#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct DropdownItemData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk810e6e;
    ::ll::UntypedStorage<8, 8>                       mUnk233b4c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkdeeb5a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DropdownItemData& operator=(DropdownItemData const&);
    DropdownItemData();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
