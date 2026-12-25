#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::StorageMigration {

struct ManifestFlushThresholds {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2bc902;
    ::ll::UntypedStorage<4, 4> mUnk4d0b36;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ManifestFlushThresholds& operator=(ManifestFlushThresholds const&);
    ManifestFlushThresholds();
#endif
    // NOLINTEND
};

} // namespace Bedrock::StorageMigration
