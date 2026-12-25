#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Puv::internal {

struct TypeVisitorData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                        mUnk65e8e6;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk3ac31d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TypeVisitorData& operator=(TypeVisitorData const&);
    TypeVisitorData();
#endif
    // NOLINTEND
};

} // namespace Puv::internal
