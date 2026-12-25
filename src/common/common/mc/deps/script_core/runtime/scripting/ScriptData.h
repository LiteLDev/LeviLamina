#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct ScriptData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2e8bd2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2183bc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptData& operator=(ScriptData const&);
    ScriptData();
#endif
    // NOLINTEND
};

} // namespace Scripting
