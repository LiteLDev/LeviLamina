#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct ButtonBinding {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk5fd824;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk4d1c15;
    ::ll::UntypedStorage<8, 32>                      mUnk48d627;
    ::ll::UntypedStorage<8, 48>                      mUnk6638eb;
    ::ll::UntypedStorage<8, 48>                      mUnkacfa16;
    ::ll::UntypedStorage<8, 40>                      mUnk1b3a26;
    ::ll::UntypedStorage<8, 48>                      mUnkac43d4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ButtonBinding();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ButtonBinding& operator=(ButtonBinding const&);
    ButtonBinding();
#endif

#if defined(LL_PLAT_A)
    ButtonBinding& operator=(ButtonBinding const&);
    ButtonBinding();
    ButtonBinding(ButtonBinding const&);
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
