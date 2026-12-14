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
#if defined(LL_PLAT_C)
    MCNAPI ~FloodEntryBatch();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FloodEntryBatch& operator=(FloodEntryBatch const&);
    FloodEntryBatch();
#endif

#if defined(LL_PLAT_C)
    FloodEntryBatch& operator=(FloodEntryBatch const&);
    FloodEntryBatch();
    FloodEntryBatch(FloodEntryBatch const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
