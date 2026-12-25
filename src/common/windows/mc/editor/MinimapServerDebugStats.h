#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Diagnostics {

struct MinimapServerDebugStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc833a2;
    ::ll::UntypedStorage<8, 8> mUnk4a79e9;
    ::ll::UntypedStorage<8, 8> mUnk541775;
    ::ll::UntypedStorage<8, 8> mUnk9cf1de;
    ::ll::UntypedStorage<8, 8> mUnkee1e5b;
    ::ll::UntypedStorage<8, 8> mUnkb9a10e;
    ::ll::UntypedStorage<8, 8> mUnke4a7f1;
    ::ll::UntypedStorage<8, 8> mUnk137449;
    ::ll::UntypedStorage<8, 8> mUnkbaba50;
    ::ll::UntypedStorage<8, 8> mUnkfdb93b;
    ::ll::UntypedStorage<8, 8> mUnk27dcb6;
    ::ll::UntypedStorage<8, 8> mUnk7aacf6;
    ::ll::UntypedStorage<8, 8> mUnk714b31;
    ::ll::UntypedStorage<8, 8> mUnka6c7fc;
    ::ll::UntypedStorage<8, 8> mUnk2809d5;
    ::ll::UntypedStorage<8, 8> mUnka59992;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MinimapServerDebugStats();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MinimapServerDebugStats& operator=(MinimapServerDebugStats const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace Editor::Diagnostics
