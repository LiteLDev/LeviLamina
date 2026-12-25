#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Puv::internal {

struct MemberVisitorData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk76e1eb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MemberVisitorData& operator=(MemberVisitorData const&);
    MemberVisitorData();
#endif
    // NOLINTEND
};

} // namespace Puv::internal
