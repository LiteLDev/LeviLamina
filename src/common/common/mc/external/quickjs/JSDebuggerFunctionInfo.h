#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSDebuggerFunctionInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5db557;
    ::ll::UntypedStorage<4, 4> mUnka0a2c2;
    ::ll::UntypedStorage<4, 4> mUnkcad188;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSDebuggerFunctionInfo& operator=(JSDebuggerFunctionInfo const&);
    JSDebuggerFunctionInfo();
#endif
    // NOLINTEND
};
