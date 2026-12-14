#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::QuickJS {

struct NativeBounds {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6a6f4b;
    ::ll::UntypedStorage<8, 8> mUnkd0fc2c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NativeBounds& operator=(NativeBounds const&);
    NativeBounds();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
