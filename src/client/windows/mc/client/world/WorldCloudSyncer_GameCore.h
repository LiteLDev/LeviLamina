#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/IWorldCloudSyncer.h"
#include "mc/client/world/WorldCloudSyncResult.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
class CloudSaveSystemWrapper;
class ILevelListCache;
class IMinecraftEventing;
namespace Core { class FilePathManager; }
namespace Core { struct ContainerSyncState; }
namespace World { struct WorldID; }
// clang-format on

namespace World {

class WorldCloudSyncer_GameCore : public ::World::IWorldCloudSyncer {
public:
    // member variables
    // NOLINTBEGIN
    ::ILevelListCache&                                  mLevelListCache;
    ::IMinecraftEventing&                               mEventing;
    ::CloudSaveSystemWrapper&                           mCloudSaveSystem;
    ::Bedrock::NonOwnerPointer<::Core::FilePathManager> mFilePathManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldCloudSyncer_GameCore() /*override*/ = default;

    virtual void
    syncWorld(::World::WorldID const&, ::std::function<void(::World::WorldCloudSyncResult)> const&) /*override*/;

    virtual void
    uploadWorld(::World::WorldID const&, bool, bool, ::std::function<void(::World::WorldCloudSyncResult)> const&) const
        /*override*/;

    virtual ::Core::ContainerSyncState getSyncState(::World::WorldID const&) const /*override*/;

    virtual ::std::optional<uint64> getConsumedRemoteStorageQuota(::World::WorldID const&) const /*override*/;

    virtual void setLocalOnly(
        ::World::WorldID const&,
        bool,
        ::std::function<void(::World::WorldCloudSyncResult)> const&
    ) /*override*/;

    virtual void setCloudSaved(
        ::World::WorldID const&,
        bool,
        ::std::function<void(::World::WorldCloudSyncResult)> const&
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldCloudSyncer_GameCore(
        ::ILevelListCache&,
        ::IMinecraftEventing&,
        ::CloudSaveSystemWrapper&,
        ::Bedrock::NotNullNonOwnerPtr<::Core::FilePathManager>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldCloudSyncer_GameCore& operator=(WorldCloudSyncer_GameCore const&);
    WorldCloudSyncer_GameCore();
    WorldCloudSyncer_GameCore(WorldCloudSyncer_GameCore const&);
    // NOLINTEND
};

} // namespace World
