#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/entity/components_json_legacy/DwellerRole.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/platform/UUID.h"
#include "mc/world/actor/ai/village/POIType.h"
#include "mc/world/actor/ai/village/Raid.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/Tick.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockSource;
class Dimension;
#if defined(LL_PLAT_A)
class Level;
#endif
class LevelStorage;
#if defined(LL_PLAT_A)
class Mob;
#endif
class POIInstance;
class Player;
class Raid;
#if defined(LL_PLAT_A)
class Random;
#endif
class Vec3;
#if !defined(LL_PLAT_A)
class VillageManager;
#endif
// clang-format on

class Village {
public:
    // Village inner types declare
    // clang-format off
    struct DwellerData;
    struct StandingModifiers;
    // clang-format on

    // Village inner types define
    enum class VillageVersion : uchar {
        Base                 = 0,
        WorksiteInitEventFix = 1,
        Count                = 2,
    };

    using ClaimedPOIList = ::std::unordered_map<::ActorUniqueID, ::std::array<::std::weak_ptr<::POIInstance>, 3>>;

    using DwellerMap = ::std::unordered_map<::ActorUniqueID, ::Village::DwellerData>;

    using DwellerTimestamp = ::std::pair<::ActorUniqueID, ::Tick>;

    using UnclaimedPOIList = ::std::array<::std::vector<::std::weak_ptr<::POIInstance>>, 3>;

    struct DwellerData {
    public:
        // member variables
        // NOLINTBEGIN
        ::Tick     mLastTicked;
        ::BlockPos mLastSavedPosition;
        // NOLINTEND
    };

    struct StandingModifiers {
    public:
        // static variables
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI static int const& GOLEM_DEATH_PENALTY();

        MCNAPI static int const& MEDIUM_PENALTY();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::mce::UUID                                                                            mUniqueID;
    ::Dimension&                                                                           mDimension;
    ::std::array<::std::vector<::std::weak_ptr<::POIInstance>>, 3>                         mUnclaimedPOIStacks;
    ::std::unordered_map<::ActorUniqueID, ::std::array<::std::weak_ptr<::POIInstance>, 3>> mClaimedPOIs;
    ::std::array<::std::unordered_map<::ActorUniqueID, ::Village::DwellerData>, 4>         mDwellers;
    ::AABB                                                                                 mBounds;
    ::AABB                                                                                 mStaticRaidBounds;
    uchar                                                                                  mVillageVersion;
    ::Tick                                                                                 mGameTick;
    ::Tick                                                                                 mSaveTick;
    ::Tick                                                                                 mRingTick;
    ::Tick                                                                                 mNoBreedTimer;
    ::Tick                                                                                 mBadStandingDecayTimer;
    ::Tick                                                                                 mGoodStandingDecayTimer;
    ::Tick                                                                                 mPassiveDwellerSpawnTimer;
    int                                                                                    mInitializationTimer;
    ::std::unordered_map<::ActorUniqueID, int>                                             mPlayerStanding;
    ::std::unordered_map<::ActorUniqueID, ::Village::DwellerData>                          mAggressors;
    ::std::vector<::std::pair<::ActorUniqueID, ::Tick>>                                    mVillagerWorkTimestamps;
    bool                                                                                   mVillageInitialized;
    ::HashedString const                                                                   mNitwitFamily;
    ::HashedString const                                                                   mVillagePrefix;
    ::HashedString const                                                                   mVillagePrefixOld;
    ::std::unique_ptr<::Raid>                                                              mRaid;
    ::std::unordered_set<::ActorUniqueID>                                                  mSoundTheAlarmPlayerList;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) Village(::Dimension& dimension, ::mce::UUID id, ::BlockPos const& origin);

    MCNAPI void _calcPOIDist();

    MCNAPI void _clearVillagerPOIs(::ActorUniqueID const& villager);

    MCNAPI void _createRaid();

#if defined(LL_PLAT_A)
    MCNAPI bool _findAvailablePOI(uint64 index, ::Level& level, ::Random& random, ::ActorUniqueID id);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool _findSpawnPointForRaid(
        ::Vec3& outSpawnPoint,
        float   distanceTolerance,
        float   boundsScaling,
        bool    snapToSurface,
        bool    outsideOfVillage
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _findSpawnPointForRaid(
        ::Vec3&     outSpawnPoint,
        float const distanceTolerance,
        float const boundsScaling,
        bool        snapToSurface,
        bool        outsideOfVillage
    ) const;
#endif

    MCNAPI ::BlockSource*
    _findSpawnableRegion(::Vec3 spawnPosition, int xzSpreadDistance, bool& outHasSpawnAreaLoaded) const;

#if defined(LL_PLAT_A)
    MCNAPI void _findWeightedPOI(
        ::std::vector<::std::weak_ptr<::POIInstance>>& unclaimedPOIStack,
        ::Random&                                      random,
        ::ActorUniqueID                                id
    );
#endif

    MCNAPI void _playSoundFrom(::Vec3 const& soundOrigin, ::SharedTypes::Legacy::LevelSoundEvent sound);

    MCNAPI void _saveVillageData(::LevelStorage& levelStorage) const;

    MCNAPI void _saveVillageDwellers(::LevelStorage& levelStorage) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void _saveVillagePOIs(::LevelStorage& levelStorage) const;

    MCNAPI void _saveVillagePlayerStanding(::LevelStorage& levelStorage) const;

    MCNAPI void _saveVillageRaid(::LevelStorage& levelStorage) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void _tryAddPoiToVillage(::ActorUniqueID const& villager, ::std::weak_ptr<::POIInstance> pi);

    MCNAPI void addActorToVillage(::DwellerRole role, ::ActorUniqueID const& actorID);

#if defined(LL_PLAT_A)
    MCNAPI void addAggressor(::Mob const& mob);
#endif

    MCNAPI bool addPOI(::std::weak_ptr<::POIInstance> pi);

    MCNAPI void addVillager(::ActorUniqueID const& villagerID);

#if defined(LL_PLAT_A)
    MCNAPI bool canRemove() const;
#endif

    MCNAPI bool checkNeedMoreVillagers() const;

    MCNAPI ::std::weak_ptr<::POIInstance> fetchOwnedPOI(::ActorUniqueID const& id, ::POIType type);

    MCNAPI void fireSoundTheAlarm();

#if defined(LL_PLAT_A)
    MCNAPI ::AABB const& getBounds() const;

    MCNAPI ::Vec3 getCenter() const;
#endif

    MCNAPI ::Actor* getClosestAggressor(::Actor* from);

    MCNAPI ::Player* getClosestBadStandingPlayer(::Actor& from);

    MCNAPI ::std::weak_ptr<::POIInstance> getClosestPOI(::POIType type, ::BlockPos const& position);

#if defined(LL_PLAT_A)
    MCNAPI ::Raid const* getRaid() const;

    MCNAPI ::AABB const& getRaidBounds() const;

    MCNAPI ::Raid* getRaidMutable();

    MCNAPI ::mce::UUID getUniqueID() const;
#endif

    MCNAPI bool hasInvalidRole(::ActorUniqueID const& actorId, ::DwellerRole const& role);

#if defined(LL_PLAT_A)
    MCNAPI bool hasRaid() const;
#endif

    MCNAPI bool hasSpecificDweller(::DwellerRole role, ::ActorUniqueID const& id) const;

#if !defined(LL_PLAT_A)
    MCNAPI int modifyStanding(::ActorUniqueID const& playerID, int delta);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int modifyStanding(::ActorUniqueID const& playerID, int const delta);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::std::_List_iterator<
        ::std::_List_val<::std::_List_simple_types<::std::pair<::ActorUniqueID const, ::Village::DwellerData>>>>
    removeActorFromVillage(::DwellerRole role, ::ActorUniqueID const& actor);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__hash_map_iterator<::std::__hash_iterator<
        ::std::__hash_node<::std::__hash_value_type<::ActorUniqueID, ::Village::DwellerData>, void*>*>>
    removeActorFromVillage(::DwellerRole role, ::ActorUniqueID const& actor);
#endif

    MCNAPI void removeAllInstancesofActorFromVillage(::ActorUniqueID const& actor);

#if !defined(LL_PLAT_A)
    MCNAPI ::std::_List_iterator<
        ::std::_List_val<::std::_List_simple_types<::std::pair<::ActorUniqueID const, ::Village::DwellerData>>>>
    removeVillager(::ActorUniqueID const& villager);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::__hash_map_iterator<::std::__hash_iterator<
        ::std::__hash_node<::std::__hash_value_type<::ActorUniqueID, ::Village::DwellerData>, void*>*>>
    removeVillager(::ActorUniqueID const& villager);
#endif

    MCNAPI void resetDwellerTimer(::DwellerRole role, ::ActorUniqueID const& id);

#if defined(LL_PLAT_A)
    MCNAPI void resetNoBreedTimer();

    MCNAPI void rewardAllPlayers(int deltaAmount);
#endif

    MCNAPI void setSavedDwellerPosition(::DwellerRole role, ::ActorUniqueID const& id, ::BlockPos pos);

#if !defined(LL_PLAT_A)
    MCAPI void tick(::Tick tick, ::BlockSource& region);
#endif

    MCNAPI void triggerRaid();

    MCNAPI void trySetVillagerWorkTimestamp(::ActorUniqueID const& id);

    MCNAPI void unlinkMismatchedJobsites(::Actor const& villager);

    MCNAPI bool villagerLivesHere(::ActorUniqueID const& villager) const;

#if defined(LL_PLAT_A)
    MCNAPI bool withinVillageBounds(::Vec3 const& pos, float tolerance) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Village(::Village&);

    Village(::Village&&) = default;

    ~Village() = default;

    ::Village& operator=(::Village&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Village& operator=(Village const&);
    Village();
    Village(Village const&);
#endif

#if defined(LL_PLAT_A)
    Village& operator=(Village const&);
    Village();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void _cleanupUnclaimedPOIStack(::std::vector<::std::weak_ptr<::POIInstance>>& unclaimedPOIStack);

    MCNAPI static ::std::shared_ptr<::POIInstance> _findPreferredPOI(
        ::std::vector<::std::weak_ptr<::POIInstance>>& unclaimedPOIStack,
        ::HashedString const&                          preferredPOI
    );

    MCNAPI static bool isValidBedPOI(::Block const& block);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static bool isVillagePOI(::VillageManager const& villageManager, ::Block const& block);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string const& CELEBRATION_EVENT();
#endif

    MCNAPI static ::std::string const& RAID_EXPIRY_EVENT();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& STORAGE_KEY_DWELLERS();

    MCNAPI static ::std::string const& STORAGE_KEY_PLAYERS();

    MCNAPI static ::std::string const& STORAGE_KEY_POI();
#endif

    MCNAPI static ::std::string const& STORAGE_KEY_PREFIX();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::string const& STORAGE_KEY_RAID();

    MCNAPI static ::std::string const& STORAGE_KEY_VILLAGE();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Dimension& dimension, ::mce::UUID id, ::BlockPos const& origin);
    // NOLINTEND
};
