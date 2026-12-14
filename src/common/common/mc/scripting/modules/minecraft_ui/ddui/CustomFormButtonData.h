#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct CustomFormButtonData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnkbe79a4;
    ::ll::UntypedStorage<8, 32>                      mUnkbe1f11;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk70395f;
    ::ll::UntypedStorage<8, 48>                      mUnke369c8;
    ::ll::UntypedStorage<8, 40>                      mUnk21e41b;
    ::ll::UntypedStorage<8, 48>                      mUnke98c0d;
    ::ll::UntypedStorage<8, 48>                      mUnk28a973;
    ::ll::UntypedStorage<8, 48>                      mUnkce0804;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI CustomFormButtonData(::ScriptModuleMinecraftServerUI::CustomFormButtonData const&);

    MCNAPI CustomFormButtonData(::ScriptModuleMinecraftServerUI::CustomFormButtonData&&);

    MCNAPI ~CustomFormButtonData();

    MCNAPI ::ScriptModuleMinecraftServerUI::CustomFormButtonData&
    operator=(::ScriptModuleMinecraftServerUI::CustomFormButtonData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomFormButtonData& operator=(CustomFormButtonData const&);
    CustomFormButtonData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::CustomFormButtonData const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::CustomFormButtonData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
