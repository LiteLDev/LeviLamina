#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct TextFieldData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnke6c72c;
    ::ll::UntypedStorage<8, 32>                      mUnk1b4b3b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk5ce118;
    ::ll::UntypedStorage<8, 48>                      mUnk876241;
    ::ll::UntypedStorage<8, 40>                      mUnkf41da2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkdcfaab;
    ::ll::UntypedStorage<8, 48>                      mUnkaa8ce1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TextFieldData(::ScriptModuleMinecraftServerUI::TextFieldData&&);

    MCNAPI ~TextFieldData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TextFieldData& operator=(TextFieldData const&);
    TextFieldData();
#endif

#if defined(LL_PLAT_A)
    TextFieldData& operator=(TextFieldData const&);
    TextFieldData();
    TextFieldData(TextFieldData const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::TextFieldData&&);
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
