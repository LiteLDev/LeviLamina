#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/IWorldStorageHandler.h"
#include "mc/client/world/StartLocalWorldResult.h"
#include "mc/deps/core/threading/Async.h"

// auto generated forward declare list
// clang-format off
class IGameServerStartup;
class ILevelListCache;
namespace Core { class FileSystem; }
namespace World { struct RecentlyPlayedPendingTargetData; }
namespace World { struct WorldID; }
#if defined(LL_PLAT_A)
struct LevelSummary;
#endif
// clang-format on

namespace World {

class LocalWorldStarter {
public:
    // member variables
    // NOLINTBEGIN
    ::IGameServerStartup&                                                mGameServerStartup;
    ::ILevelListCache&                                                   mLevelListCache;
    ::World::IWorldStorageHandler&                                       mWorldStorageHandler;
    ::std::function<bool()>                                              mHasValidCrossPlatformSkin;
    ::Core::FileSystem&                                                  mFileSystem;
    ::std::function<void(::World::RecentlyPlayedPendingTargetData)>      mPrepareRecentlyPlayedTarget;
    ::Bedrock::Threading::Async<void>                                    mServerStartupResult;
    ::std::optional<::World::StartLocalWorldResult>                      mStartLocalWorldErrorOverride;
    ::std::optional<::World::IWorldStorageHandler::DuplicateWorldResult> mBackupLocalWorldErrorOverride;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LocalWorldStarter(
        ::IGameServerStartup&                                           gameServerStartup,
        ::ILevelListCache&                                              levelListCache,
        ::World::IWorldStorageHandler&                                  worldStorageHandler,
        ::std::function<bool()>                                         hasValidCrossPlatformSkin,
        ::Core::FileSystem&                                             fileSystem,
        ::std::function<void(::World::RecentlyPlayedPendingTargetData)> prepareRecentlyPlayedTarget
    );

    MCNAPI void backupThenStartLocalWorld(
        ::World::WorldID const& worldID,
        ::std::function<
            void(::World::IWorldStorageHandler::DuplicateWorldResult, ::std::optional<::World::StartLocalWorldResult>)>
            onComplete
    );

#if defined(LL_PLAT_A)
    MCNAPI bool hasConfirmedPlatformLockedContentForWorld(::World::WorldID const& worldID);
#endif

    MCNAPI void setConfirmedPlatformLockedContentForWorld(::World::WorldID const& worldID);

    MCNAPI ::World::StartLocalWorldResult startLocalWorld(::World::WorldID const& worldID);

#if defined(LL_PLAT_A)
    MCNAPI ::World::StartLocalWorldResult validateLevelSummary(::LevelSummary const* levelSummary);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LocalWorldStarter& operator=(LocalWorldStarter const&);
    LocalWorldStarter();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::IGameServerStartup&                                           gameServerStartup,
        ::ILevelListCache&                                              levelListCache,
        ::World::IWorldStorageHandler&                                  worldStorageHandler,
        ::std::function<bool()>                                         hasValidCrossPlatformSkin,
        ::Core::FileSystem&                                             fileSystem,
        ::std::function<void(::World::RecentlyPlayedPendingTargetData)> prepareRecentlyPlayedTarget
    );
    // NOLINTEND
};

} // namespace World
