#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/world/level/GameType.h"

// auto generated forward declare list
// clang-format off
class ILevel;
class IMinecraftEventing;
class LevelData;
class LevelSettings;
#if defined(LL_PLAT_A)
class Player;
#endif
// clang-format on

namespace LevelDataHelper {

// functions
// NOLINTBEGIN
LL_PLATVAL_CA(MCAPI, MCNAPI)::Bedrock::UniqueOwnerPointer<::LevelData> createLevelDataFromLevelSettings(
    ::LevelSettings const& levelSettings,
    ::std::string const&   levelName
);

MCNAPI void setDefaultGameType(::LevelData& levelData, ::GameType gameType, ::IMinecraftEventing* eventing);

MCNAPI void setDifficulty(
    ::LevelData&                      levelData,
    ::SharedTypes::Legacy::Difficulty difficulty,
    ::IMinecraftEventing*             eventing,
    ::ILevel*                         level
);

#if defined(LL_PLAT_A)
MCNAPI void
setCommandsEnabled(::LevelData& levelData, bool commandsEnabled, ::IMinecraftEventing* eventing, ::Player* player);
#endif
// NOLINTEND

} // namespace LevelDataHelper
