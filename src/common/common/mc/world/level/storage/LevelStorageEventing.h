#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/events/WorldSaveAndExitPackTelemetryData.h"

// auto generated inclusion list
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/world/level/storage/DBStorageFolderWatcherSnapshotKind.h"
#include "mc/world/level/storage/LevelStorageEventingContext.h"

// auto generated forward declare list
// clang-format off
class DBStorageFolderWatcher;
class LevelData;
namespace Core { class PathView; }
#if defined(LL_PLAT_A)
struct DBStoragePerformanceTelemetryData;
#endif
struct WorldSaveAndExitPackTelemetryData;
// clang-format on

class LevelStorageEventing : public ::Bedrock::EnableNonOwnerReferences {
public:
    // member variables
    // NOLINTBEGIN
    ::LevelStorageEventingContext                                       mContext;
    ::std::optional<::std::vector<::WorldSaveAndExitPackTelemetryData>> mWorldSaveAndExitPackTelemetry;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LevelStorageEventing() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LevelStorageEventing(
        ::std::string const& creationReason,
        ::LevelData const&   levelData,
        ::std::string const& levelId
    );

    MCNAPI void fireDBStorageError(char const* errorType) const;

    MCNAPI void fireEventDBReadFail(::std::string const& reason) const;

    MCNAPI void fireEventDBStorageSizeSnapshot(
        ::DBStorageFolderWatcher const&      folderWatcher,
        ::DBStorageFolderWatcherSnapshotKind kind
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void fireEventLevelDBPerformanceData(::DBStoragePerformanceTelemetryData const& perfData) const;
#endif

    MCNAPI void fireEventWorldCorruptionCausedWorldShutdown(
        ::std::string const&  reason,
        ::std::optional<bool> isOutOfDiskSpace
    ) const;

    MCNAPI void
    fireEventWorldSaveAndExit(::DBStorageFolderWatcher const& folderWatcher, ::Core::PathView levelDbSubfolder);

    MCNAPI void setWorldSaveAndExitPackTelemetry(::std::vector<::WorldSaveAndExitPackTelemetryData> packs);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LevelStorageEventing();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string const& creationReason, ::LevelData const& levelData, ::std::string const& levelId);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
