#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/PostCreateWorldAction.h"
#include "mc/client/world/world_creation_utils/WorldCreationResult.h"
#include "mc/world/level/NetherWorldType.h"

// auto generated forward declare list
// clang-format off
class Experiments;
class IContentManager;
class ILevelListCache;
class LevelDataWrapper;
class LevelSettings;
namespace Core { class FileStorageArea; }
struct LevelSummary;
struct PackManagerContentSource;
struct SpawnSettings;
// clang-format on

namespace WorldCreationUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::WorldCreationUtils::WorldCreationResult> _prepareCreateWorld(
    bool                              withoutWorldTemplate,
    ::LevelSummary const&             levelSummary,
    ::PackManagerContentSource const* worldTemplateContentSource,
    ::LevelDataWrapper&               levelData
);

MCNAPI ::WorldCreationUtils::WorldCreationResult createWorld(
    ::LevelSummary&             levelSummary,
    ::LevelDataWrapper&         levelData,
    ::LevelSettings&            levelSettings,
    ::SpawnSettings             spawnSettings,
    ::PostCreateWorldAction     postCreateWorldAction,
    ::NetherWorldType           netherType,
    ::Experiments*              experiments,
    ::PackManagerContentSource* worldTemplateContentSource,
    ::IContentManager&          contentManager
);

MCNAPI ::std::string getDefaultWorldName();

MCNAPI bool hasAvailableSpaceForLevel(
    ::std::shared_ptr<::Core::FileStorageArea> sptStorageArea,
    bool                                       withoutWorldTemplate,
    ::LevelSummary const&                      levelSummary,
    ::PackManagerContentSource const*          worldTemplateContentSource
);

MCNAPI void
saveWorld(::LevelDataWrapper& levelData, ::LevelSummary const& levelSummary, ::ILevelListCache& levelListCache);

#if defined(LL_PLAT_A)
MCNAPI ::WorldCreationUtils::WorldCreationResult createWorldFromTemplate(
    ::LevelSummary&     levelSummary,
    ::LevelDataWrapper& levelData,
    ::IContentManager&  contentManager,
    ::ILevelListCache&  levelListCache
);

MCNAPI ::std::string getNameForWorldCopy(::ILevelListCache& levelListCache, ::std::string const& original);
#endif
// NOLINTEND

} // namespace WorldCreationUtils
