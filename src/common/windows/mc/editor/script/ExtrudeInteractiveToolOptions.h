#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct ExtrudeInteractiveToolOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk30b541;
    ::ll::UntypedStorage<4, 4>  mUnk1e4c4b;
    ::ll::UntypedStorage<1, 1>  mUnkcc1faf;
    ::ll::UntypedStorage<1, 1>  mUnkde1cdd;
    ::ll::UntypedStorage<8, 24> mUnkc91409;
    ::ll::UntypedStorage<4, 4>  mUnk78d659;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExtrudeInteractiveToolOptions& operator=(ExtrudeInteractiveToolOptions const&);
    ExtrudeInteractiveToolOptions();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
