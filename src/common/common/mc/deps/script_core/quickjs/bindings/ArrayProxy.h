#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::QuickJS {

struct ArrayProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk928b55;
    ::ll::UntypedStorage<8, 16> mUnk714f1b;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ArrayProxy& operator=(ArrayProxy const&);
    ArrayProxy();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
