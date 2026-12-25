#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/clone_blocks_utils/CloneBlocksError.h"

namespace CloneBlocksUtils {

struct CloneBlocksResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk86769a;
    ::ll::UntypedStorage<4, 4> mUnkb36cf3;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CloneBlocksResult(::CloneBlocksUtils::CloneBlocksError, int);

    explicit CloneBlocksResult(int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CloneBlocksResult& operator=(CloneBlocksResult const&);
    CloneBlocksResult();
    // NOLINTEND
};

} // namespace CloneBlocksUtils
