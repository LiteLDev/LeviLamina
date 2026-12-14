#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::FloodLevel {

struct FloodEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnkd76306;
    ::ll::UntypedStorage<1, 1>  mUnka185f2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodEntry& operator=(FloodEntry const&);
    FloodEntry();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::FloodLevel
