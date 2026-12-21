#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct DropdownData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk2118d9;
    ::ll::UntypedStorage<8, 32>                      mUnkf487a8;
    ::ll::UntypedStorage<8, 24>                      mUnk71d194;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk488dc3;
    ::ll::UntypedStorage<8, 48>                      mUnke198b5;
    ::ll::UntypedStorage<8, 40>                      mUnkc1853a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk79f490;
    ::ll::UntypedStorage<8, 48>                      mUnk940476;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DropdownData(::ScriptModuleMinecraftServerUI::DropdownData&&);

    MCNAPI ~DropdownData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DropdownData& operator=(DropdownData const&);
    DropdownData();
    DropdownData(DropdownData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::DropdownData&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
