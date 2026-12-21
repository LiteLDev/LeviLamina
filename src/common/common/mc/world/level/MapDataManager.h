#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorUniqueID.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class DimensionManager;
class IGameplayUserManagerConnector;
class ILevelStorageManagerConnector;
class IMapDataManagerOptions;
class LevelStorage;
class MapItemSavedData;
class PacketSender;
class Player;
struct DimensionType;
// clang-format on

class MapDataManager {
public:
    // MapDataManager inner types declare
    // clang-format off
    struct DeferredLoadData;
    // clang-format on

    // MapDataManager inner types define
    struct DeferredLoadData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk630f80;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnkbd6d27;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)>                   mUnk965eca;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~DeferredLoadData();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        DeferredLoadData& operator=(DeferredLoadData const&);
        DeferredLoadData();
#endif

#if defined(LL_PLAT_A)
        DeferredLoadData& operator=(DeferredLoadData const&);
        DeferredLoadData();
        DeferredLoadData(DeferredLoadData const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DimensionManager&                                                          mDimensionManager;
    ::LevelStorage*                                                              mLevelStorage;
    ::gsl::not_null<::std::unique_ptr<::IMapDataManagerOptions>>                 mMapDataManagerOptions;
    ::std::function<::ActorUniqueID()>                                           mGetNewUniqueID;
    ::Bedrock::PubSub::Subscription                                              mOnSaveLevelData;
    ::std::unordered_map<::ActorUniqueID, ::std::unique_ptr<::MapItemSavedData>> mMapData;
    ::Bedrock::NonOwnerPointer<::PacketSender>                                   mPacketSender;
    ::MapDataManager::DeferredLoadData                                           mDeferredLoadData;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MapDataManager();

    virtual void registerOnGameplayUserAddedSubscription(::IGameplayUserManagerConnector& gameplayUserManagerConnector);

    virtual ::MapItemSavedData& createMapSavedData(::ActorUniqueID const& uuid);

#if !defined(LL_PLAT_A)
    virtual void requestMapInfo(::ActorUniqueID uuid, bool forceUpdate);
#endif

#if defined(LL_PLAT_A)
    virtual void requestMapInfo(::ActorUniqueID const uuid, bool forceUpdate);
#endif

#if !defined(LL_PLAT_A)
    virtual void _copyAndLockMap(::ActorUniqueID originalMapUuid, ::ActorUniqueID newMapUuid);
#endif

#if defined(LL_PLAT_A)
    virtual void _copyAndLockMap(::ActorUniqueID const originalMapUuid, ::ActorUniqueID const newMapUuid);
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MapDataManager(
        ::DimensionManager&                         dimensionManager,
        ::LevelStorage*                             levelStorage,
        ::std::unique_ptr<::IMapDataManagerOptions> mapDataManagerOptions,
        ::std::function<::ActorUniqueID()>          getNewUniqueID
    );

    MCNAPI ::std::unique_ptr<::MapItemSavedData> _deserializeMapData(::ActorUniqueID const& uuid);

    MCNAPI void _onSaveLevelData(::LevelStorage& levelStorage);

    MCNAPI ::MapItemSavedData*
    _publishMapData(::ActorUniqueID const& uuid, ::std::unique_ptr<::MapItemSavedData> loadedMap);

#if !defined(LL_PLAT_A)
    MCNAPI bool copyAndLockMap(::ActorUniqueID originalMapUuid, ::ActorUniqueID newMapUuid);
#endif

    MCNAPI ::MapItemSavedData& createMapSavedData(
        ::std::vector<::ActorUniqueID> const& mapIds,
        ::BlockPos const&                     origin,
        ::DimensionType                       dimension,
        int                                   returnScaleLevel
    );

#if !defined(LL_PLAT_A)
    MCNAPI ::MapItemSavedData& createMapSavedData(
        ::ActorUniqueID const& uuid,
        ::BlockPos const&      origin,
        ::DimensionType        dimension,
        int                    returnScaleLevel
    );

    MCNAPI ::ActorUniqueID expandMapByID(::ActorUniqueID uuid, bool wasInit);

    MCNAPI ::MapItemSavedData* getMapSavedData(::ActorUniqueID uuid);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::MapItemSavedData* getMapSavedData(::ActorUniqueID const uuid);
#endif

    MCNAPI void loadMapDataForDeferredPublish(::ActorUniqueID uuid);

#if !defined(LL_PLAT_A)
    MCNAPI void onStartLeaveGame();

    MCNAPI void publishDeferredMapData();
#endif

    MCNAPI void registerOnSaveLevelDataSubscription(::ILevelStorageManagerConnector& levelStorageManagerConnector);

#if defined(LL_PLAT_A)
    MCNAPI void setPacketSender(::PacketSender& packetSender);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void tick();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MapDataManager& operator=(MapDataManager const&);
    MapDataManager();
    MapDataManager(MapDataManager const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool hasMapToCopy(::Player& player, ::ActorUniqueID const& uuid);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::DimensionManager&                         dimensionManager,
        ::LevelStorage*                             levelStorage,
        ::std::unique_ptr<::IMapDataManagerOptions> mapDataManagerOptions,
        ::std::function<::ActorUniqueID()>          getNewUniqueID
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $registerOnGameplayUserAddedSubscription(::IGameplayUserManagerConnector& gameplayUserManagerConnector);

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
#endif
    // NOLINTEND
};
