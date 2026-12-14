#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftServerUI {

struct LabelData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk7fc240;
    ::ll::UntypedStorage<8, 40>                      mUnk1ac5de;
    ::ll::UntypedStorage<8, 48>                      mUnkea2d18;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~LabelData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LabelData& operator=(LabelData const&);
    LabelData();
#endif

#if defined(LL_PLAT_A)
    LabelData& operator=(LabelData const&);
    LabelData();
    LabelData(LabelData const&);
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
