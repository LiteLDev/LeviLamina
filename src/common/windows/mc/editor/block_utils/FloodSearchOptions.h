#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::FloodLevel {

struct FloodSearchOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 28> mUnkdca601;
    ::ll::UntypedStorage<4, 4>  mUnk5db0b7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodSearchOptions& operator=(FloodSearchOptions const&);
    FloodSearchOptions();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::FloodLevel
