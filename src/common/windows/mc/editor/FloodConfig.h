#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::InteractiveTools {

struct FloodConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkfbb16e;
    ::ll::UntypedStorage<4, 12> mUnk126b18;
    ::ll::UntypedStorage<4, 4>  mUnk5620b1;
    ::ll::UntypedStorage<1, 1>  mUnkb4a903;
    ::ll::UntypedStorage<1, 1>  mUnk9f1d1d;
    ::ll::UntypedStorage<4, 32> mUnk3e70c4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FloodConfig& operator=(FloodConfig const&);
    FloodConfig();
    // NOLINTEND
};

} // namespace Editor::InteractiveTools
