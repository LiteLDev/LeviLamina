#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

struct BlockUtilityChunkBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk4215d5;
    ::ll::UntypedStorage<8, 24> mUnkd35848;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilityChunkBatch& operator=(BlockUtilityChunkBatch const&);
    BlockUtilityChunkBatch();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
