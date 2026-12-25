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
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockStatePair();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockStatePair& operator=(BlockStatePair const&);
    BlockStatePair();
    BlockStatePair(BlockStatePair const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::Brush
