#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/PackInstanceId.h"

// auto generated forward declare list
// clang-format off
class ResourcePackStack;
// clang-format on

namespace LocalServerLauncher {

struct PackStackPair {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::PackInstanceId>        mResourcePacks;
    ::std::vector<::PackInstanceId>        mBehaviorPacks;
    ::std::unique_ptr<::ResourcePackStack> mResourceStack;
    ::std::unique_ptr<::ResourcePackStack> mBehaviorStack;
    // NOLINTEND
};

} // namespace LocalServerLauncher
