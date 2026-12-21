#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/world/actor/ActorDefinitionIdentifier.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/registry/TrialSpawnerConfig.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class CompoundTag;
class Level;
class Mob;
class Random;
class SpawnData;
#if defined(LL_PLAT_A)
class Tag;
#endif
class TrialSpawnerConfigRegistry;
class Vec3;
struct ActorUniqueID;
struct DimensionType;
// clang-format on

class TrialSpawner {
public:
    // TrialSpawner inner types declare
    // clang-format off
    struct PlayerScanResult;
    struct WeightedItemStack;
    struct Data;
    // clang-format on

    // TrialSpawner inner types define
    enum class SpawningLogicState : int {
        Inactive                 = 0,
        WaitingForPlayers        = 1,
        Active                   = 2,
        WaitingForRewardEjection = 3,
        EjectingRewards          = 4,
        Cooldown                 = 5,
        _Count                   = 6,
    };

    struct PlayerScanResult {
    public:
        // member variables
        // NOLINTBEGIN
        bool                           haveTrialOmen;
        ::std::vector<::ActorUniqueID> foundPlayers;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~PlayerScanResult();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct WeightedItemStack {
    public:
        // member variables
        // NOLINTBEGIN
        ::ItemStack itemStack;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~WeightedItemStack();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        explicit WeightedItemStack(::ItemStack&&);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        WeightedItemStack();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct Data {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::ActorUniqueID>                   mDetectedPlayers;
        ::std::vector<::ActorUniqueID>                   mCurrentMobs;
        uint64                                           mCooldownEndsAt;
        uint64                                           mNextMobSpawnsAt;
        int                                              mTotalMobsSpawned;
        ::std::unique_ptr<::SpawnData>                   mNextSpawnData;
        ::std::string                                    mSelectedLootTableName;
        ::std::vector<::TrialSpawner::WeightedItemStack> mDispensing;
        ::ActorDefinitionIdentifier                      mActorDefId;
        ::WeakEntityRef                                  mDisplayEntity;
        float                                            mCurrentSpinSpeed;
        float                                            mPreviousSpinSpeed;
        bool                                             mSkipNextMobCleanup;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~Data();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos const     mPosition;
    int                  mPlayerSearchRange;
    ::TrialSpawner::Data mData;
    ::TrialSpawnerConfig mNormalConfig;
    ::TrialSpawnerConfig mOminousConfig;
    bool                 mIsOminous;
    bool                 hasSpawnedItemSpawner;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TrialSpawner(::BlockPos const& pos);

    MCNAPI ~TrialSpawner();

    MCNAPI void _dispenseItemAboveRandomCombatant(::BlockSource& region);

    MCNAPI void _ejectReward(::BlockSource& region, ::BlockPos pos) const;
#endif

    MCNAPI ::std::vector<::TrialSpawner::WeightedItemStack>& _getDispensingItems(::BlockSource& region);

    MCNAPI ::std::optional<::Vec3>
    _getPositionToSpawnItemSpawner(::BlockSource& region, ::std::vector<::ActorUniqueID> const& eligibleActorIds) const;

#if !defined(LL_PLAT_A)
    MCNAPI bool _hasLineOfSight(::BlockSource const& region, ::Vec3 from, ::Vec3 to, float maxRange) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    _hasLineOfSight(::BlockSource const& region, ::Vec3 const from, ::Vec3 const to, float const maxRange) const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void _sendSmallFlame(::BlockSource& region, ::Vec3 center);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _sendSmallFlame(::BlockSource& region, ::Vec3 const center);
#endif

    MCNAPI void _setUpdated(::BlockSource& region);

    MCNAPI ::std::optional<::ActorUniqueID> _spawnMob(::BlockSource& region, ::BlockPos blockActorPos);

    MCNAPI void _tryRegisterNewPlayers(::BlockSource& region, ::TrialSpawner::SpawningLogicState currentState);

    MCNAPI void applyUpdatePacket(::CompoundTag const& tag, ::BlockSource& region);

    MCNAPI ::Mob* createAndAddDisplayEntity(::BlockSource& region);

    MCNAPI ::CompoundTag createUpdatePacket();

#if defined(LL_PLAT_A)
    MCNAPI float getCurrentSpinSpeed() const;
#endif

    MCNAPI ::SpawnData const* getOrCreateNextSpawnData(::Random& random);

#if defined(LL_PLAT_A)
    MCNAPI float getPreviousSpinSpeed() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::TrialSpawner::SpawningLogicState getSpawningLogicState(::BlockSource& region) const;
#endif

    MCNAPI void load(::CompoundTag const& data, ::TrialSpawnerConfigRegistry const& configRegistry);

    MCNAPI void removeDisplayEntity();

    MCNAPI void save(::CompoundTag& tag);

    MCNAPI void setEntityId(::ActorDefinitionIdentifier const& actorDefId, ::BlockSource& region);

    MCNAPI void tick(::BlockSource& region);

#if !defined(LL_PLAT_S)
    MCNAPI ::Mob* tryGetOrCreateDisplayEntity(::BlockSource& region);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit TrialSpawner(::BlockPos const& pos);
#endif

    TrialSpawner(::TrialSpawner const&) = default;

    TrialSpawner(::TrialSpawner&&) = default;

#if !defined(LL_PLAT_A)
    ~TrialSpawner() = default;
#endif

    ::TrialSpawner& operator=(::TrialSpawner const&) = default;

    ::TrialSpawner& operator=(::TrialSpawner&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TrialSpawner();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::ItemStack> _getRandomLootTableItems(
        ::Level&             level,
        ::Random&            random,
        ::DimensionType      dimensionType,
        ::std::string const& lootTableName
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::Tag> _saveConfig(::TrialSpawnerConfig& config);
#endif

    MCNAPI static void _spawnItemSpawner(::BlockSource& region, ::Vec3 pos, ::ItemStack const& itemToSpawn);

#if defined(LL_PLAT_C)
    MCNAPI static void addSpawnParticles(::Level& level, ::Vec3 pos, bool isOminous);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void addSpawnParticles(::Level& level, ::Vec3 const pos, bool isOminous);
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void sendEjectItemParticles(::Level& level, ::BlockPos pos, bool isOminous);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void sendEjectItemParticles(::Level& level, ::BlockPos const pos, bool isOminous);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BlockPos const& pos);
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
