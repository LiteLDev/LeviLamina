#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

struct BlockUtilityPositionEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk8e82dc;
    ::ll::UntypedStorage<2, 2>  mUnk8008f9;
    ::ll::UntypedStorage<8, 8>  mUnk6ff842;
    ::ll::UntypedStorage<8, 8>  mUnkcbc3d6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilityPositionEntry& operator=(BlockUtilityPositionEntry const&);
    BlockUtilityPositionEntry();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
