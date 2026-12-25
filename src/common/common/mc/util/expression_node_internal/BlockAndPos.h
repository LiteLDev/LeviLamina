#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ExpressionNodeInternal {

struct BlockAndPos {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk9883ef;
    ::ll::UntypedStorage<4, 12> mUnk8aa76c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BlockAndPos& operator=(BlockAndPos const&);
    BlockAndPos();
#endif
    // NOLINTEND
};

} // namespace ExpressionNodeInternal
