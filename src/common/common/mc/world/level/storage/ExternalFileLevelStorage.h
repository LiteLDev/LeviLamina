#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class ContentIdentity;
class IContentKeyProvider;
#endif
class LevelData;
#if !defined(LL_PLAT_A)
class PackAccessStrategy;
#endif
#if defined(LL_PLAT_A)
class TaskGroup;
#endif
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Core { class Path; }
namespace Core { class Result; }
#if !defined(LL_PLAT_S)
namespace Core { template <typename T0> class PathBuffer; }
#endif
#if !defined(LL_PLAT_A)
struct LevelSummary;
#endif
// clang-format on

namespace ExternalFileLevelStorage {

// functions
// NOLINTBEGIN
MCNAPI ::Bedrock::Result<void>
_readLevelDataFromFile(::Core::Path const& datFilename, ::std::string const& worldID, ::LevelData& levelData);

#if !defined(LL_PLAT_A)
MCNAPI bool _writeLevelDat(::Core::Path const& datFilename, ::LevelData const& levelData);
#endif

MCNAPI void copyLevelInfoToDiskCache(::Core::Path const& levelRootPath, bool onlyIfNotExisting);

#if !defined(LL_PLAT_A)
MCNAPI ::std::unique_ptr<::PackAccessStrategy> getAccessStrategy(
    ::Core::Path const&                                               levelDirectory,
    ::ContentIdentity const&                                          contentIdentity,
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const& keyProvider
);
#endif

MCNAPI void makeReadableLevelnameFile(::Core::Path const& fullPath, ::std::string const& name);

MCNAPI ::Core::Result readLevelDataFromData(::std::string const& dataStr, ::LevelData& levelData);

MCNAPI ::Bedrock::Result<bool>
readLevelDataFromFile(::Core::Path const& directory, ::std::string const& levelId, ::LevelData& levelData);

#if !defined(LL_PLAT_A)
MCNAPI bool readShallowLevelSummaryFromSyncFile(
    ::Core::Path const&  directory,
    ::std::string const& levelId,
    ::LevelSummary&      summary
);
#endif

MCNAPI void saveLevelData(
    ::Core::Path const&  levelPath,
    ::std::string const& levelId,
    ::LevelData const&   levelData,
    bool                 ignoreCache
);

#if !defined(LL_PLAT_A)
MCNAPI void saveLevelDataToPath(::Core::Path const& fullPath, ::LevelData const& levelData);
#endif

MCNAPI ::Core::Result validateLevelDat(::Core::Path filePath);

#if !defined(LL_PLAT_S)
MCNAPI bool isLevelCloudSave(::Core::Path const& directory);

MCNAPI bool isLevelCloudSaveOptOut(::Core::Path const& directory);

MCNAPI void markLevelAsCloudSave(::Core::Path const& directory);

MCNAPI void markLevelAsCloudSaveOptOut(::Core::Path const& directory);

MCNAPI bool readSyncFileData(
    ::Core::Path const& directory,
    ::std::string&      levelName,
    int64&              levelSize,
    int64&              remoteTimestamp,
    bool&               isSyncUsable
);

MCNAPI void syncLevelInfoCache(::std::unordered_set<::Core::PathBuffer<::std::string>> const& levelRootPaths);

MCNAPI ::Core::Result unMarkLevelAsCloudSave(::Core::Path const& directory);

MCNAPI ::Core::Result unMarkLevelAsCloudSaveOptOut(::Core::Path const& directory);

MCNAPI ::Core::Result unMarkLevelForSync(::Core::Path const& directory, bool deleteWorldFolderIfEmpty);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::std::string> const getImportantFiles();

MCNAPI void
saveLevelDataToPath(::Core::Path const& fullPath, ::std::string const& levelId, ::LevelData const& levelData);

MCNAPI void saveLevelDisplayDataToCache(
    ::std::string const&          levelId,
    ::LevelData const&            levelData,
    ::gsl::not_null<::TaskGroup*> taskGroup
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::atomic<bool>& writingToCache();
// NOLINTEND

} // namespace ExternalFileLevelStorage
