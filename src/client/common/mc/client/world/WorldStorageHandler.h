#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/ClearPlayerDataType.h"
#include "mc/client/world/ExportWorldFlags.h"
#include "mc/client/world/IWorldStorageHandler.h"
#include "mc/client/world/WorldID.h"
#include "mc/deps/core/file/PathBuffer.h"
#include "mc/deps/core/minecraft/threading/EnableQueueForMainThread.h"
#include "mc/deps/core/threading/EnableQueueForThread.h"
#include "mc/deps/core/threading/TaskGroup.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/world/level/FileArchiver.h"
#if defined(LL_PLAT_C)
#include "mc/world/level/FileArchiverOutcome.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class FilePickerSettings;
#endif
class IContentKeyProvider;
class IContentManager;
class ILevelListCache;
class LevelData;
class LevelDbEnv;
class LevelSettings;
namespace Bedrock::Threading { template <typename T0> class Async; }
namespace Social { class IUserManager; }
struct LevelSummary;
// clang-format on

namespace World {

class WorldStorageHandler : public ::World::IWorldStorageHandler,
                            public ::Bedrock::Threading::EnableQueueForMainThread {
public:
    // WorldStorageHandler inner types declare
    // clang-format off
    struct ExporWorldTaskData;
    // clang-format on

    // WorldStorageHandler inner types define
    struct ExporWorldTaskData {
    public:
        // member variables
        // NOLINTBEGIN
        ::World::WorldID                                                          mBackupWorldId;
        ::std::optional<::World::IWorldStorageHandler::StartClearPlayerDataError> mStartClearPlayerDataError;
        ::ll::UntypedStorage<8, 16>                                               mClearPlayerDataTask;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Core::PathBuffer<::std::string> const                    mWorkingDirectory;
    ::ILevelListCache&                                         mLevelListCache;
    ::IContentManager&                                         mContentManager;
    ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> mKeyProvider;
    ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>                mLevelDbEnv;
    ::FileArchiver&                                            mFileArchiver;
    ::Social::IUserManager&                                    mUserManager;
    ::std::unique_ptr<::TaskGroup>                             mDiskTaskGroup;
    ::World::IWorldStorageHandler::ExportWorldStatus           mExportWorldStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::
        variant<::World::IWorldStorageHandler::ReadWorldError, ::World::IWorldStorageHandler::CachedWorldData>
        readWorld(::World::WorldID const& id) const /*override*/;

    virtual ::std::optional<::World::IWorldStorageHandler::WriteWorldError> updateOrCreateWorld(
        ::LevelData&                       levelData,
        ::LevelSummary&                    levelSummary,
        ::std::shared_ptr<::LevelSettings> levelSettings
    ) const /*override*/;

    virtual void deleteWorld(::World::WorldID const& id) /*override*/;

    virtual void reloadWorld(::World::WorldID const& id) /*override*/;

    virtual ::Bedrock::Threading::Async<void> clearPlayerData(
        ::World::WorldID const&                                                    worldId,
        ::World::ClearPlayerDataType                                               type,
        ::std::optional<::World::IWorldStorageHandler::StartClearPlayerDataError>& error
    ) /*override*/;

    virtual void duplicateWorld(
        ::World::WorldID const&                                                                             worldId,
        ::std::function<void(::World::WorldID const&, ::World::IWorldStorageHandler::DuplicateWorldResult)> onComplete
    ) /*override*/;

    virtual void exportWorld(
        ::World::WorldID const&                                                 worldId,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    ) /*override*/;

    virtual void exportWorldAsTemplate(
        ::World::WorldID const&                                                 worldId,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    ) /*override*/;

    virtual ::World::IWorldStorageHandler::ExportWorldStatus exportWorldStatus() const /*override*/;

    virtual void updateWorldIcon(
        ::World::WorldID const&                        worldId,
        ::Core::PathBuffer<::std::string> const&       screenshotPath,
        ::std::string const&                           id,
        ::std::function<void(::World::WorldID const&)> onComplete
    ) /*override*/;

    virtual void resetWorldIcon(
        ::World::WorldID const&                        worldId,
        ::std::function<void(::World::WorldID const&)> onComplete
    ) /*override*/;

    virtual ~WorldStorageHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void _exportWorld(
        ::World::WorldID const&                                                 worldId,
        ::FileArchiver::ExportType                                              exportType,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _exportWorld(
        ::World::WorldID const&                                                 worldId,
        ::FileArchiver::ExportType const                                        exportType,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _onExportComplete(
        ::FileArchiverOutcome                                                   outcome,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete,
        ::std::shared_ptr<::FilePickerSettings>                                 settings
    );

    MCNAPI void _setupExportWorld(
        ::World::WorldID const&                                                 worldId,
        ::FileArchiver::ExportType                                              exportType,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _setupExportWorld(
        ::World::WorldID const&                                                 worldId,
        ::FileArchiver::ExportType const                                        exportType,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldStorageHandler(
        ::Core::PathBuffer<::std::string> const&,
        ::ILevelListCache&,
        ::IContentManager&,
        ::FileArchiver&,
        ::Social::IUserManager&,
        ::Bedrock::NotNullNonOwnerPtr<::IContentKeyProvider const> const&,
        ::Bedrock::NotNullNonOwnerPtr<::LevelDbEnv>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldStorageHandler& operator=(WorldStorageHandler const&);
    WorldStorageHandler();
    WorldStorageHandler(WorldStorageHandler const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::std::variant<::World::IWorldStorageHandler::ReadWorldError, ::World::IWorldStorageHandler::CachedWorldData>
    $readWorld(::World::WorldID const& id) const;

    MCNAPI ::std::optional<::World::IWorldStorageHandler::WriteWorldError> $updateOrCreateWorld(
        ::LevelData&                       levelData,
        ::LevelSummary&                    levelSummary,
        ::std::shared_ptr<::LevelSettings> levelSettings
    ) const;

    MCNAPI void $deleteWorld(::World::WorldID const& id);

    MCNAPI void $reloadWorld(::World::WorldID const& id);

    MCNAPI ::Bedrock::Threading::Async<void> $clearPlayerData(
        ::World::WorldID const&                                                    worldId,
        ::World::ClearPlayerDataType                                               type,
        ::std::optional<::World::IWorldStorageHandler::StartClearPlayerDataError>& error
    );

    MCNAPI void $duplicateWorld(
        ::World::WorldID const&                                                                             worldId,
        ::std::function<void(::World::WorldID const&, ::World::IWorldStorageHandler::DuplicateWorldResult)> onComplete
    );

    MCNAPI void $exportWorld(
        ::World::WorldID const&                                                 worldId,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    );

    MCNAPI void $exportWorldAsTemplate(
        ::World::WorldID const&                                                 worldId,
        ::World::ExportWorldFlags                                               flags,
        ::std::function<void(::World::IWorldStorageHandler::ExportWorldResult)> onComplete
    );

    MCNAPI ::World::IWorldStorageHandler::ExportWorldStatus $exportWorldStatus() const;

    MCNAPI void $updateWorldIcon(
        ::World::WorldID const&                        worldId,
        ::Core::PathBuffer<::std::string> const&       screenshotPath,
        ::std::string const&                           id,
        ::std::function<void(::World::WorldID const&)> onComplete
    );

    MCNAPI void
    $resetWorldIcon(::World::WorldID const& worldId, ::std::function<void(::World::WorldID const&)> onComplete);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableQueueForMainThread();
#endif
    // NOLINTEND
};

} // namespace World
