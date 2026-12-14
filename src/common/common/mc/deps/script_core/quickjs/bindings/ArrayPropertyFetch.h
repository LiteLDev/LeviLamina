#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::QuickJS {

struct ArrayPropertyFetch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkee9cdd;
    ::ll::UntypedStorage<8, 8>  mUnk45e734;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ArrayPropertyFetch& operator=(ArrayPropertyFetch const&);
    ArrayPropertyFetch();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
