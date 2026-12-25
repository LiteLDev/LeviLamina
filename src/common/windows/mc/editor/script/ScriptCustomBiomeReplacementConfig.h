#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct ScriptCustomBiomeReplacementConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4f436e;
    ::ll::UntypedStorage<4, 4>  mUnkaadd75;
    ::ll::UntypedStorage<8, 40> mUnk6a6f3a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomBiomeReplacementConfig& operator=(ScriptCustomBiomeReplacementConfig const&);
    ScriptCustomBiomeReplacementConfig();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
