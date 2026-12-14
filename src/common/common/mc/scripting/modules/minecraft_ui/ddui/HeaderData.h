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
#if defined(LL_PLAT_A)
    MCNAPI ~HeaderData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    HeaderData& operator=(HeaderData const&);
    HeaderData();
#endif

#if defined(LL_PLAT_A)
    HeaderData& operator=(HeaderData const&);
    HeaderData();
    HeaderData(HeaderData const&);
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
