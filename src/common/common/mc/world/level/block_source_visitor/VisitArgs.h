#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace BlockSourceVisitor {

struct VisitArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7d66c8;
    ::ll::UntypedStorage<8, 8> mUnk67a04d;
    ::ll::UntypedStorage<8, 8> mUnk9a11fc;
    ::ll::UntypedStorage<8, 8> mUnk758253;
    ::ll::UntypedStorage<1, 1> mUnkf9bf25;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VisitArgs& operator=(VisitArgs const&);
    VisitArgs();
#endif
    // NOLINTEND
};

} // namespace BlockSourceVisitor
