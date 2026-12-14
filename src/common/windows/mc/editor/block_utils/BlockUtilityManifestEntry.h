#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Editor::BlockUtils::Task {

struct BlockUtilityManifestEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnkb864a2;
    ::ll::UntypedStorage<4, 4>  mUnk3cffdd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockUtilityManifestEntry& operator=(BlockUtilityManifestEntry const&);
    BlockUtilityManifestEntry();
    // NOLINTEND
};

} // namespace Editor::BlockUtils::Task
