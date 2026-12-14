#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSMapIteratorData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk7aadee;
    ::ll::UntypedStorage<4, 4>  mUnk8d4c86;
    ::ll::UntypedStorage<8, 8>  mUnkb76735;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSMapIteratorData& operator=(JSMapIteratorData const&);
    JSMapIteratorData();
#endif
    // NOLINTEND
};
