#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::StorageMigration {

struct FoundFiles {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 72>                    mUnka76493;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk3f2ca8;
    ::ll::UntypedStorage<8, 8>                     mUnk9caf3b;
    ::ll::UntypedStorage<8, 8>                     mUnk2b41f2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FoundFiles& operator=(FoundFiles const&);
    FoundFiles();
#endif
    // NOLINTEND
};

} // namespace Bedrock::StorageMigration
