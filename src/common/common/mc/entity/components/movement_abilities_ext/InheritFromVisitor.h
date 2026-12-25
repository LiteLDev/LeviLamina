#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace MovementAbilitiesExt {

struct InheritFromVisitor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk882368;
    ::ll::UntypedStorage<8, 8> mUnk9d5fb9;
    ::ll::UntypedStorage<8, 8> mUnkaf39ec;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    InheritFromVisitor& operator=(InheritFromVisitor const&);
    InheritFromVisitor();
#endif
    // NOLINTEND
};

} // namespace MovementAbilitiesExt
