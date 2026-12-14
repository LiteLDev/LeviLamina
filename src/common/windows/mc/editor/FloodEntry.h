#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct FloodEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkdd7928;
    ::ll::UntypedStorage<4, 4>  mUnk154638;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodEntry& operator=(FloodEntry const&);
    FloodEntry();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
