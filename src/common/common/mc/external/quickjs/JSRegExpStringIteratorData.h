#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSRegExpStringIteratorData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf7c847;
    ::ll::UntypedStorage<8, 16> mUnk513387;
    ::ll::UntypedStorage<4, 4>  mUnk735c99;
    ::ll::UntypedStorage<4, 4>  mUnk434f72;
    ::ll::UntypedStorage<4, 4>  mUnkdceaad;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSRegExpStringIteratorData& operator=(JSRegExpStringIteratorData const&);
    JSRegExpStringIteratorData();
#endif
    // NOLINTEND
};
