#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources {

struct SpecBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    LL_PLATVAL_CA(mUnkb64a9a, mUnkc558c5);
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk6f17f4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpecBatch& operator=(SpecBatch const&);
    SpecBatch();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources
