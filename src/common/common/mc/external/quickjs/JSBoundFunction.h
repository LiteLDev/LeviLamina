#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSBoundFunction {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk210b0f;
    ::ll::UntypedStorage<8, 16> mUnk3ceebe;
    ::ll::UntypedStorage<4, 4>  mUnk774df2;
    alignas(8)::std::byte LL_PLATVAL_CA(mUnk3c7ae7, mUnk28e957)[];
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSBoundFunction& operator=(JSBoundFunction const&);
    JSBoundFunction();
#endif
    // NOLINTEND
};
