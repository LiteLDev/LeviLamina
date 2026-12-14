#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::QuickJS {

struct PropertyGetSet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk9ab5d1;
    ::ll::UntypedStorage<8, 8> mUnk1de4c0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PropertyGetSet& operator=(PropertyGetSet const&);
    PropertyGetSet();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
