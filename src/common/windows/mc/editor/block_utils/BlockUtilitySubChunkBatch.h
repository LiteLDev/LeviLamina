#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

struct BlockUtilitySubChunkBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkc4940a;
    ::ll::UntypedStorage<8, 24> mUnk5c3ec0;
    ::ll::UntypedStorage<8, 24> mUnkebd95d;
    ::ll::UntypedStorage<8, 24> mUnk507a18;
    ::ll::UntypedStorage<8, 24> mUnk7d21a3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockUtilitySubChunkBatch();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilitySubChunkBatch& operator=(BlockUtilitySubChunkBatch const&);
    BlockUtilitySubChunkBatch();
    BlockUtilitySubChunkBatch(BlockUtilitySubChunkBatch const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
