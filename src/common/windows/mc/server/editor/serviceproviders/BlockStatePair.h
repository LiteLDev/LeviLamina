#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Brush {

struct BlockStatePair {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnk60a651;
    ::ll::UntypedStorage<8, 40> mUnk13ddc1;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockStatePair& operator=(BlockStatePair const&);
    BlockStatePair();
    // NOLINTEND
};

} // namespace Editor::Brush
