#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct HeaderData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk38ba86;
    ::ll::UntypedStorage<8, 40>                      mUnk7bed02;
    ::ll::UntypedStorage<8, 48>                      mUnka2fc91;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI HeaderData(::ScriptModuleMinecraftServerUI::HeaderData&&);
#endif

    MCNAPI ~HeaderData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HeaderData& operator=(HeaderData const&);
    HeaderData();
    HeaderData(HeaderData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::HeaderData&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI
