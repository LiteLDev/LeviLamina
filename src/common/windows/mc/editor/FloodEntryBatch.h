#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct FloodEntryBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkd1977a;
    ::ll::UntypedStorage<8, 24> mUnke22a65;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~FloodEntryBatch();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodEntryBatch& operator=(FloodEntryBatch const&);
    FloodEntryBatch();
    FloodEntryBatch(FloodEntryBatch const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
