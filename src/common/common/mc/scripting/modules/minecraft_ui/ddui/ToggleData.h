#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct ToggleData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk1389b8;
    ::ll::UntypedStorage<8, 32>                      mUnk9d58f9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk8713b4;
    ::ll::UntypedStorage<8, 48>                      mUnkee7a23;
    ::ll::UntypedStorage<8, 40>                      mUnkdf7165;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk3e852a;
    ::ll::UntypedStorage<8, 48>                      mUnkb986a4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ToggleData(::ScriptModuleMinecraftServerUI::ToggleData&&);

    MCNAPI ~ToggleData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ToggleData& operator=(ToggleData const&);
    ToggleData();
#endif

#if defined(LL_PLAT_A)
    ToggleData& operator=(ToggleData const&);
    ToggleData();
    ToggleData(ToggleData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ToggleData&&);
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
