#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct ImageData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                      mUnk980e8a;
    ::ll::UntypedStorage<8, 40>                      mUnkb42129;
    ::ll::UntypedStorage<8, 40>                      mUnkf0f322;
    ::ll::UntypedStorage<8, 40>                      mUnk93b5ef;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkdf1e3f;
    ::ll::UntypedStorage<8, 40>                      mUnkaa9623;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ImageData(::ScriptModuleMinecraftServerUI::ImageData&&);

    MCNAPI ~ImageData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ImageData& operator=(ImageData const&);
    ImageData();
#endif

#if defined(LL_PLAT_A)
    ImageData& operator=(ImageData const&);
    ImageData();
    ImageData(ImageData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ImageData&&);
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
