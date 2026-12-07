#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/file/Path.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class LevelData;
// clang-format on

namespace LocalServerLauncher {

struct PrepareLevelDataOutput {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 24, ::Bedrock::NonOwnerPointer<::LevelData>> mLevelData;
    ::ll::TypedStorage<8, 32, ::Core::Path>                            mPathToLevel;
    // NOLINTEND
};

} // namespace LocalServerLauncher
