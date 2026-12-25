#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/server/IServerMapDataManagerConnector.h"
#include "mc/world/level/MapDataManager.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
class EntityContext;
class IGameplayUserManagerConnector;
class IMapDataManagerOptions;
class LevelStorage;
class MapItemSavedData;
namespace Bedrock::PubSub { template <typename T0> class Connector; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
struct ActorUniqueID;
// clang-format on

class ServerMapDataManager : public ::MapDataManager, public ::IServerMapDataManagerConnector {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Publisher<void(::MapItemSavedData&), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>
                                    mOnCreateMapSavedData;
    ::Bedrock::PubSub::Subscription mOnGameplayUserAdded;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerMapDataManager() /*override*/;

    virtual void
    registerOnGameplayUserAddedSubscription(::IGameplayUserManagerConnector& gameplayUserManagerConnector) /*override*/;

    virtual ::Bedrock::PubSub::Connector<void(::MapItemSavedData&)>& getOnCreateMapSavedDataConnector() /*override*/;

    virtual ::MapItemSavedData& createMapSavedData(::ActorUniqueID const& uuid) /*override*/;

#if !defined(LL_PLAT_A)
    virtual void requestMapInfo(::ActorUniqueID uuid, bool forceUpdate) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void requestMapInfo(::ActorUniqueID const uuid, bool forceUpdate) /*override*/;
#endif

#if !defined(LL_PLAT_A)
    virtual void _copyAndLockMap(::ActorUniqueID originalMapUuid, ::ActorUniqueID newMapUuid) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void _copyAndLockMap(::ActorUniqueID const originalMapUuid, ::ActorUniqueID const newMapUuid) /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _onGameplayUserAdded(::EntityContext& entity);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerMapDataManager(
        ::DimensionManager&                         dimensionManager,
        ::LevelStorage*                             levelStorage,
        ::std::unique_ptr<::IMapDataManagerOptions> mapDataManagerOptions,
        ::std::function<::ActorUniqueID()>          getNewUniqueID
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerMapDataManager();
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
    MCNAPI void $registerOnGameplayUserAddedSubscription(::IGameplayUserManagerConnector& gameplayUserManagerConnector);

    MCNAPI ::Bedrock::PubSub::Connector<void(::MapItemSavedData&)>& $getOnCreateMapSavedDataConnector();

    MCNAPI ::MapItemSavedData& $createMapSavedData(::ActorUniqueID const& uuid);

#if !defined(LL_PLAT_A)
    MCNAPI void $requestMapInfo(::ActorUniqueID uuid, bool forceUpdate);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $requestMapInfo(::ActorUniqueID const uuid, bool forceUpdate);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void $_copyAndLockMap(::ActorUniqueID originalMapUuid, ::ActorUniqueID newMapUuid);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $_copyAndLockMap(::ActorUniqueID const originalMapUuid, ::ActorUniqueID const newMapUuid);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIServerMapDataManagerConnector();
#endif
    // NOLINTEND
};
