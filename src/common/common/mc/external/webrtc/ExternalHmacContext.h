#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ExternalHmacContext {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 20> mUnk44daa0;
    ::ll::UntypedStorage<4, 4>  mUnk1a57ff;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ExternalHmacContext& operator=(ExternalHmacContext const&);
    ExternalHmacContext();
#endif
    // NOLINTEND
};
