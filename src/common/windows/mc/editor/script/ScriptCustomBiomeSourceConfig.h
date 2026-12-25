#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::ScriptModule {

struct ScriptCustomBiomeSourceConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk4eebe0;
    ::ll::UntypedStorage<8, 24> mUnka9c3e3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomBiomeSourceConfig& operator=(ScriptCustomBiomeSourceConfig const&);
    ScriptCustomBiomeSourceConfig();
    // NOLINTEND
};

} // namespace Editor::ScriptModule
