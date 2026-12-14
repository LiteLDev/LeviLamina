#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::StorageMigration {

struct ManifestData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk910dbc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnkef0507;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd7fc2c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ManifestData& operator=(ManifestData const&);
    ManifestData();
#endif
    // NOLINTEND
};

} // namespace Bedrock::StorageMigration
