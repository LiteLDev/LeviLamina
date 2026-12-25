#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct FloodCommitResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 64> mUnkd1187e;
    ::ll::UntypedStorage<8, 24> mUnk559b32;
    ::ll::UntypedStorage<4, 32> mUnk30b730;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FloodCommitResult();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodCommitResult& operator=(FloodCommitResult const&);
    FloodCommitResult();
    FloodCommitResult(FloodCommitResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
