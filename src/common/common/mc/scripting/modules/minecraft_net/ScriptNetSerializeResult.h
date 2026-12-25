#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ScriptModuleMinecraftNet {

struct ScriptNetSerializeResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbedf62;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk717a81;
    ::ll::UntypedStorage<4, 8>                     mUnk7ccde9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptNetSerializeResult& operator=(ScriptNetSerializeResult const&);
    ScriptNetSerializeResult();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet
