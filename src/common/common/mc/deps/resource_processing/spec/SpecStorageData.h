#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources::internal {

struct SpecStorageData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk88ad19;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk638b77;
    ::ll::UntypedStorage<8, 24>                    mUnk33c8eb;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SpecStorageData& operator=(SpecStorageData const&);
    SpecStorageData();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources::internal
