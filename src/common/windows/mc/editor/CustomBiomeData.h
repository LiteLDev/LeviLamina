#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::Services {

struct CustomBiomeData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk840aa6;
    ::ll::UntypedStorage<8, 16> mUnk499f7f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CustomBiomeData& operator=(CustomBiomeData const&);
    CustomBiomeData();
    // NOLINTEND
};

} // namespace Editor::Services
