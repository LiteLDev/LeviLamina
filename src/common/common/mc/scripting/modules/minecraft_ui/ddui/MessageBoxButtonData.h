#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct MessageBoxButtonData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk1b2bd7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkdc54dd;
    ::ll::UntypedStorage<8, 48>                      mUnk77027e;
    ::ll::UntypedStorage<8, 48>                      mUnk4d2077;
    ::ll::UntypedStorage<8, 40>                      mUnke46256;
    ::ll::UntypedStorage<8, 48>                      mUnkc32c9b;
    ::ll::UntypedStorage<1, 1>                       mUnk122217;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MessageBoxButtonData(::ScriptModuleMinecraftServerUI::MessageBoxButtonData&&);

    MCNAPI ~MessageBoxButtonData();

    MCNAPI ::ScriptModuleMinecraftServerUI::MessageBoxButtonData&
    operator=(::ScriptModuleMinecraftServerUI::MessageBoxButtonData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MessageBoxButtonData& operator=(MessageBoxButtonData const&);
    MessageBoxButtonData();
#endif

#if defined(LL_PLAT_A)
    MessageBoxButtonData& operator=(MessageBoxButtonData const&);
    MessageBoxButtonData();
    MessageBoxButtonData(MessageBoxButtonData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::MessageBoxButtonData&&);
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
