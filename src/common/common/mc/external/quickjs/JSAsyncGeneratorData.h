#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSAsyncGeneratorData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkdc4347;
    ::ll::UntypedStorage<4, 4>  mUnkf182a2;
    ::ll::UntypedStorage<8, 8>  mUnkf219fa;
    ::ll::UntypedStorage<8, 16> mUnk74312e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSAsyncGeneratorData& operator=(JSAsyncGeneratorData const&);
    JSAsyncGeneratorData();
#endif
    // NOLINTEND
};
