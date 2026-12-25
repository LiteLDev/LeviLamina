#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct LabelData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk7fc240;
    ::ll::UntypedStorage<8, 40>                      mUnk1ac5de;
    ::ll::UntypedStorage<8, 48>                      mUnkea2d18;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI LabelData(::ScriptModuleMinecraftServerUI::LabelData&&);
#endif

    MCNAPI ~LabelData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LabelData& operator=(LabelData const&);
    LabelData();
    LabelData(LabelData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::LabelData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
