#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct ToolCapability {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk372721;
    ::ll::UntypedStorage<4, 4>  mUnk700d6a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ToolCapability& operator=(ToolCapability const&);
    ToolCapability();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
