#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSStackFrame {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkf1421b;
    ::ll::UntypedStorage<8, 16> mUnk32266c;
    ::ll::UntypedStorage<8, 8>  mUnke5b362;
    ::ll::UntypedStorage<8, 8>  mUnk897692;
    ::ll::UntypedStorage<8, 16> mUnk20923a;
    ::ll::UntypedStorage<8, 8>  mUnk70847f;
    ::ll::UntypedStorage<4, 4>  mUnke053a6;
    ::ll::UntypedStorage<4, 4>  mUnk5ad697;
    ::ll::UntypedStorage<8, 8>  mUnkcb14a7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSStackFrame& operator=(JSStackFrame const&);
    JSStackFrame();
#endif
    // NOLINTEND
};
