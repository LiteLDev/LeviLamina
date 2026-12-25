#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct FloodInteractiveToolOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4b7eb6;
    ::ll::UntypedStorage<1, 1>  mUnk67338e;
    ::ll::UntypedStorage<1, 1>  mUnkb635be;
    ::ll::UntypedStorage<8, 40> mUnkc55f23;
    ::ll::UntypedStorage<1, 2>  mUnk1ffd5c;
    ::ll::UntypedStorage<4, 8>  mUnk5eb9e0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodInteractiveToolOptions& operator=(FloodInteractiveToolOptions const&);
    FloodInteractiveToolOptions();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
