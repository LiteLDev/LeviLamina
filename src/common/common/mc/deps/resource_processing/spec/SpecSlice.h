#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct SpecSlice {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk88445c;
    ::ll::UntypedStorage<4, 4>  mUnkfeeac4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpecSlice& operator=(SpecSlice const&);
    SpecSlice();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
