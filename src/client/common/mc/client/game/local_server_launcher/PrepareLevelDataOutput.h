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
    ::Bedrock::NonOwnerPointer<::LevelData> mLevelData;
    ::Core::Path                            mPathToLevel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PrepareLevelDataOutput();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace LocalServerLauncher
