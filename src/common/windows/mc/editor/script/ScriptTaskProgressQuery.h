#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct ScriptTaskProgressQuery {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk4f09f0;
    ::ll::UntypedStorage<4, 8> mUnkaadf4c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTaskProgressQuery& operator=(ScriptTaskProgressQuery const&);
    ScriptTaskProgressQuery();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
