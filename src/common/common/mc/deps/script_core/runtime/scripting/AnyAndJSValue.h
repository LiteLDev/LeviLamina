#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting {

struct AnyAndJSValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 64> mUnkeb7737;
    ::ll::UntypedStorage<8, 24> mUnk1cf476;
    ::ll::UntypedStorage<8, 8>  mUnkc5833e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyAndJSValue& operator=(AnyAndJSValue const&);
    AnyAndJSValue();
#endif
    // NOLINTEND
};

} // namespace Scripting
