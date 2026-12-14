#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelData;
#if defined(LL_PLAT_S)
namespace Core { class Path; }
struct SnapshotFilenameAndLength;
#endif
// clang-format on

namespace Editor::ProjectConverterUtils {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_S)
MCNAPI void appendEditorProjectFilesToSaveSnapshot(
    ::std::vector<::SnapshotFilenameAndLength>& files,
    ::Core::Path const&                         worldPath,
    ::std::string const&                        levelId
);
#endif

MCNAPI void prepareLevelDataForPlayableWorld(::LevelData& levelData);
// NOLINTEND

} // namespace Editor::ProjectConverterUtils
