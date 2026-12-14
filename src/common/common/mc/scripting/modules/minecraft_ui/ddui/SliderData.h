#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct SliderData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk8e724a;
    ::ll::UntypedStorage<8, 32>                      mUnk317732;
    ::ll::UntypedStorage<8, 40>                      mUnkf374dd;
    ::ll::UntypedStorage<8, 40>                      mUnk250ecc;
    ::ll::UntypedStorage<8, 40>                      mUnk1414e7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnka7f5ac;
    ::ll::UntypedStorage<8, 48>                      mUnka80ded;
    ::ll::UntypedStorage<8, 40>                      mUnk48941d;
    ::ll::UntypedStorage<8, 48>                      mUnke31970;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkd2d40e;
    ::ll::UntypedStorage<8, 48>                      mUnka8b322;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SliderData(::ScriptModuleMinecraftServerUI::SliderData&&);

    MCNAPI ~SliderData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SliderData& operator=(SliderData const&);
    SliderData();
#endif

#if defined(LL_PLAT_A)
    SliderData& operator=(SliderData const&);
    SliderData();
    SliderData(SliderData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::SliderData&&);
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
