#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Scripting::QuickJS {

struct OwnerAndProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkc672eb;
    ::ll::UntypedStorage<8, 8>  mUnk32220d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    OwnerAndProperty& operator=(OwnerAndProperty const&);
    OwnerAndProperty();
#endif
    // NOLINTEND
};

} // namespace Scripting::QuickJS
