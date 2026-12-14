#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/storage/LevelSummary.h"

// auto generated forward declare list
// clang-format off
class LevelData;
class LevelSettings;
// clang-format on

namespace World {

struct WorldData {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelData&                       levelData;
    ::LevelSummary                     levelSummary;
    ::std::shared_ptr<::LevelSettings> levelSettings;
    bool                               isDirty;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WorldData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldData& operator=(WorldData const&);
    WorldData();
    WorldData(WorldData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace World
