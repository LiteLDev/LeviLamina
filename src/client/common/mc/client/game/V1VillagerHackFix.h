#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class IMinecraftEventing;
class IWorldTemplateManager;
class LevelData;
// clang-format on

namespace V1VillagerHackFix {

// functions
// NOLINTBEGIN
MCNAPI void fixupLevelDataForWorld(
    ::LevelData&                                                        levelData,
    ::Bedrock::NotNullNonOwnerPtr<::IWorldTemplateManager const> const& worldTemplateManager,
    ::IMinecraftEventing&
);
// NOLINTEND

} // namespace V1VillagerHackFix
