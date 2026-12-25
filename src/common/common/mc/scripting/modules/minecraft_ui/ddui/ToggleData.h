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
    MCNAPI ToggleData(::ScriptModuleMinecraftServerUI::ToggleData&&);

    MCNAPI ~ToggleData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ToggleData& operator=(ToggleData const&);
    ToggleData();
    ToggleData(ToggleData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ToggleData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
