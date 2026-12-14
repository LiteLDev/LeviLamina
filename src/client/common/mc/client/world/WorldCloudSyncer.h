#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/IWorldCloudSyncer.h"
#include "mc/client/world/WorldCloudSyncResult.h"

// auto generated forward declare list
// clang-format off
namespace Core { struct ContainerSyncState; }
namespace World { struct WorldID; }
// clang-format on

namespace World {

class WorldCloudSyncer : public ::World::IWorldCloudSyncer {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldCloudSyncer() /*override*/;

    virtual void syncWorld(
        ::World::WorldID const&,
        ::std::function<void(::World::WorldCloudSyncResult)> const& onComplete
    ) /*override*/;

    virtual void uploadWorld(
        ::World::WorldID const&,
        bool,
        bool,
        ::std::function<void(::World::WorldCloudSyncResult)> const& onComplete
    ) const /*override*/;

    virtual ::Core::ContainerSyncState getSyncState(::World::WorldID const&) const /*override*/;

    virtual ::std::optional<uint64> getConsumedRemoteStorageQuota(::World::WorldID const&) const /*override*/;

    virtual void setLocalOnly(
        ::World::WorldID const&,
        bool,
        ::std::function<void(::World::WorldCloudSyncResult)> const& onComplete
    ) /*override*/;

    virtual void setCloudSaved(
        ::World::WorldID const&,
        bool,
        ::std::function<void(::World::WorldCloudSyncResult)> const& onComplete
    ) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WorldCloudSyncer() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void
    $syncWorld(::World::WorldID const&, ::std::function<void(::World::WorldCloudSyncResult)> const& onComplete);

    MCNAPI void $uploadWorld(
        ::World::WorldID const&,
        bool,
        bool,
        ::std::function<void(::World::WorldCloudSyncResult)> const& onComplete
    ) const;

    MCNAPI ::Core::ContainerSyncState $getSyncState(::World::WorldID const&) const;

    MCNAPI ::std::optional<uint64> $getConsumedRemoteStorageQuota(::World::WorldID const&) const;

    MCNAPI void $setLocalOnly(
        ::World::WorldID const&,
        bool,
        ::std::function<void(::World::WorldCloudSyncResult)> const& onComplete
    );

    MCNAPI void $setCloudSaved(
        ::World::WorldID const&,
        bool,
        ::std::function<void(::World::WorldCloudSyncResult)> const& onComplete
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace World
