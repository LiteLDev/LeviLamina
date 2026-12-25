#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSGeneratorData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk57f28d;
    ::ll::UntypedStorage<8, 8> mUnk25bf77;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSGeneratorData& operator=(JSGeneratorData const&);
    JSGeneratorData();
#endif
    // NOLINTEND
};
