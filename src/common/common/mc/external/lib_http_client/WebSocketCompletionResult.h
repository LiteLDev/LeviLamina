#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct WebSocketCompletionResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkff8ff3;
    ::ll::UntypedStorage<4, 4> LL_PLATVAL_CA(mUnk1b1544, mUnka859e1);
    ::ll::UntypedStorage<4, 4> mUnk37e689;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    WebSocketCompletionResult& operator=(WebSocketCompletionResult const&);
    WebSocketCompletionResult();
#endif
    // NOLINTEND
};
