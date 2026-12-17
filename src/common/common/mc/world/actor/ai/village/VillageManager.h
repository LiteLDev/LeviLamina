#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/UUID.h"
#include "mc/world/actor/ai/village/IVillageManager.h"
#include "mc/world/actor/ai/village/WanderingTraderScheduler.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"
#include "mc/world/level/block/BlockType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class Block;
class BlockSource;
class Dimension;
class ILevelStorageManagerConnector;
class LevelStorage;
class POIInstance;
class Vec3;
class Village;
struct POIBlueprint;
// clang-format on

class VillageManager : public ::IVillageManager {
public:
    // VillageManager inner types declare
    // clang-format off
    struct VillageInfo;
    struct DwellerTestVillageInfo;
    // clang-format on

    // VillageManager inner types define
    enum class BedAvailabilityState : int {
        Unknown       = 0,
        SomeAvailable = 1,
        NoneAvailable = 2,
    };

    using POIBlueprintMap = ::std::unordered_map<::BlockType const*, ::std::unique_ptr<::POIBlueprint>>;

#if !defined(LL_PLAT_A)
    using POIMap = ::std::unordered_map<::BlockPos, ::std::shared_ptr<::POIInstance>>;
#endif

    using VillageMap = ::std::unordered_map<::mce::UUID, ::std::shared_ptr<::Village>>;

    struct VillageInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::shared_ptr<::Village> village;
        bool                         positionIsWithinVillageBounds;
        float                        distanceToClosestEdgeOfVillage;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI ~VillageInfo();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        VillageInfo() = default;

        VillageInfo(::std::shared_ptr<::Village>, bool, float);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct DwellerTestVillageInfo : public ::VillageManager::VillageInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::VillageManager::BedAvailabilityState bedAvailability;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        DwellerTestVillageInfo() = default;

        DwellerTestVillageInfo(::std::shared_ptr<::Village>, bool, float, ::VillageManager::BedAvailabilityState);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Dimension&                                                                        mDimension;
    ::std::deque<::ActorUniqueID>                                                       mFindPOIQueries;
    ::std::vector<::std::shared_ptr<::POIInstance>>                                     mUnclusteredPOIs;
    ::std::unordered_map<::mce::UUID, ::std::shared_ptr<::Village>>                     mVillages;
    ::std::array<::std::unordered_map<::BlockPos, ::std::shared_ptr<::POIInstance>>, 3> mClusteredPOIs;
    ::std::unordered_map<::BlockType const*, ::std::unique_ptr<::POIBlueprint>>         mPOIBlueprints;
    ::Tick                                                                              mTickCount;
    ::WanderingTraderScheduler                                                          mWanderingTraderScheduler;
    bool                                                                                mFinishedQueryScan;
    int                                                                                 mCurrentXScan;
    int                                                                                 mCurrentYScan;
    int                                                                                 mCurrentZScan;
    ::Bedrock::PubSub::Subscription                                                     mOnSaveSubscription;
    ::Bedrock::PubSub::Subscription mOnLevelStorageManagerStartLeaveGameSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VillageManager() /*override*/;

    virtual ::std::weak_ptr<::Village>
    fetchClosestVillage(::BlockPos const& position, int maxDistFromVillageBounds, uint searchRadius) const /*override*/;

    virtual ::std::weak_ptr<::Village> getVillageByID(::mce::UUID const& villageID) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit VillageManager(::Dimension& dimension);

    MCNAPI void _assignPOIOnly(::std::shared_ptr<::POIInstance>&& pi);

#if defined(LL_PLAT_A)
    MCNAPI bool _hasPOIQuery(::ActorUniqueID const& actorID) const;
#endif

    MCNAPI void _loadPOIBlueprints();

    MCNAPI void _processNextUnclusteredPOIQuery();

    MCNAPI void _removeEligibleVillages();

#if defined(LL_PLAT_A)
    MCNAPI void _removeVillage(::Village& village);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _saveAllVillages(::LevelStorage& levelStorage);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _tryAssignPOIOrCreateVillage(::std::shared_ptr<::POIInstance>&& pi);

#if defined(LL_PLAT_A)
    MCNAPI void _unclusterDerelictPOIs(::std::vector<::std::weak_ptr<::POIInstance>>& pois);
#endif

    MCNAPI ::std::weak_ptr<::Village> fetchClosestVillageMostSuitableForDweller(
        ::BlockPos const& position,
        int               maxDistFromVillageBounds,
        uint              searchRadius
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::weak_ptr<::Village> getClosestVillageWithRaid(::BlockPos const& pos);

    MCNAPI void
    initializeWithLevelStorageManagerConnector(::ILevelStorageManagerConnector& levelStorageManagerConnector);

    MCNAPI bool isValidPOIType(::BlockPos const& pos, ::Block const& block) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isWanderingTraderManagedByScheduler(::Actor const& actor);

    MCNAPI void loadAllVillages();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void submitFindPOIQuery(::ActorUniqueID const& actorID);

    MCNAPI void tick(::Tick const& tick);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tickVillages(::Tick const& tick, ::Vec3 const& position, ::BlockSource& region);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VillageManager& operator=(VillageManager const&);
    VillageManager();
    VillageManager(VillageManager const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Dimension& dimension);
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
    MCNAPI ::std::weak_ptr<::Village>
    $fetchClosestVillage(::BlockPos const& position, int maxDistFromVillageBounds, uint searchRadius) const;

    MCNAPI ::std::weak_ptr<::Village> $getVillageByID(::mce::UUID const& villageID) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
