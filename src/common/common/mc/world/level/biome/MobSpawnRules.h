#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/world/level/block/BlockDescriptor.h"

// auto generated forward declare list
// clang-format off
class BlockSource;
class IRandom;
#if !defined(LL_PLAT_A)
class MobSpawnerData;
#endif
class MobSpawnerPermutation;
class Random;
class SpawnConditions;
struct ActorDefinitionIdentifier;
struct MobSpawnHerdInfo;
// clang-format on

class MobSpawnRules {
public:
    // MobSpawnRules inner types define
#if !defined(LL_PLAT_A)
    using OnGetSpawnCountCallback =
        ::std::function<int(::SpawnConditions const&, ::BlockSource&, ::Random&, ::MobSpawnerData const&)>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool(::SpawnConditions const&, ::BlockSource&)> mHardcodedCallbackRule;
    int                                                             mMinBrightness;
    int                                                             mMaxBrightness;
    float                                                           mMinMoonBrightness;
    float                                                           mMaxMoonBrightness;
    bool                                                            mAdjustForWeather;
    int                                                             mMinHeight;
    int                                                             mMaxHeight;
    int                                                             mRarity;
    int                                                             mSurfaceCap;
    int                                                             mUndergroundCap;
    ::SharedTypes::Legacy::Difficulty                               mMinDifficulty;
    ::SharedTypes::Legacy::Difficulty                               mMaxDifficulty;
    int                                                             mMinSpawnDistance;
    int                                                             mMaxSpawnDistance;
    int                                                             mSpawnDistanceCap;
    bool                                                            mSurfaceSpawner;
    bool                                                            mUndergroundSpawner;
    bool                                                            mWaterSpawner;
    bool                                                            mBubbleSpawner;
    bool                                                            mLavaSpawner;
    uint                                                            mPlayerInVillageDistance;
    uint                                                            mPlayerInVillageBorderTolerance;
    bool                                                            mExperimentalSpawner;
    uint64                                                          mMinWorldAge;
    uint64                                                          mMaxWorldAge;
    int                                                             mMinDelay;
    int                                                             mMaxDelay;
    ::std::vector<::MobSpawnHerdInfo>                               mHerdList;
    ::std::vector<::MobSpawnerPermutation>                          mPermutationList;
    ::std::string                                                   mMobEventName;
    ::std::vector<::BlockDescriptor>                                mSpawnOnBlockList;
    ::std::vector<::BlockDescriptor>                                mSpawnAboveBlockList;
    ::std::vector<::BlockDescriptor>                                mSpawnOnBlockPreventedList;
    int                                                             mAboveBlockDistance;
    ::std::vector<::MobSpawnerPermutation>                          mGuaranteedList;
    ::std::string                                                   mMobToDelayId;
    int                                                             mDelaySpawnChance;
    bool                                                            mPersistence;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MobSpawnRules();
#endif

    MCNAPI MobSpawnRules(::MobSpawnRules const&);

    MCNAPI MobSpawnRules(::MobSpawnRules&&);

    MCNAPI ~MobSpawnRules();

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::MobSpawnRules& addPermutation(int weight, int guaranteedCount, ::ActorDefinitionIdentifier const& id);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool canSpawnInConditions(::SpawnConditions const& conditions, ::BlockSource& region) const;

#if defined(LL_PLAT_A)
    MCNAPI int getAboveBlockDistance() const;

    MCNAPI ::std::pair<int, int> const getDelayRange() const;

    MCNAPI int getDelaySpawnChance() const;

    MCNAPI ::std::vector<::MobSpawnerPermutation> const& getGuaranteedPermutations() const;

    MCNAPI ::std::vector<::MobSpawnHerdInfo>& getHerdListMutable();
#endif

    MCNAPI ::std::string const getMobToDelayId() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::MobSpawnerPermutation> const& getPermutations() const;

    MCNAPI bool getPersistence() const;

    MCNAPI int getPopulationCap(::SpawnConditions const& conditions) const;

    MCNAPI ::std::vector<::BlockDescriptor> const& getSpawnAboveBlockList() const;

    MCNAPI ::std::vector<::BlockDescriptor>& getSpawnAboveBlockListMutable();

    MCNAPI int getSpawnCount(
        ::SpawnConditions const&  conditions,
        ::BlockSource&            region,
        ::Random&                 random,
        ::MobSpawnHerdInfo const& herdInfo
    ) const;

    MCNAPI ::std::vector<::BlockDescriptor> const& getSpawnOnBlockList() const;

    MCNAPI ::std::vector<::BlockDescriptor>& getSpawnOnBlockListMutable();

    MCNAPI ::std::vector<::BlockDescriptor> const& getSpawnOnBlockPreventedList() const;

    MCNAPI ::std::vector<::BlockDescriptor>& getSpawnOnBlockPreventedListMutable();

    MCNAPI bool isLavaSpawner() const;

    MCNAPI bool isUnderwaterSpawner() const;
#endif

    MCNAPI ::MobSpawnRules& operator=(::MobSpawnRules const&);

    MCNAPI ::MobSpawnRules& operator=(::MobSpawnRules&&);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MobSpawnHerdInfo const& selectRandomHerd(::IRandom& random) const;

#if defined(LL_PLAT_A)
    MCNAPI ::MobSpawnRules& setAboveBlockDistance(int distance);

    MCNAPI ::MobSpawnRules& setBrightnessRange(int minBrightness, int maxBrightness, bool adjustForWeather);

    MCNAPI ::MobSpawnRules& setBubbleSpawner(bool isBubbleSpawner);

    MCNAPI ::MobSpawnRules& setDelayRange(int min, int max, ::std::string const& id);

    MCNAPI ::MobSpawnRules& setDelaySpawnChance(int chance);

    MCNAPI ::MobSpawnRules& setDifficultyRange(
        ::SharedTypes::Legacy::Difficulty minDifficulty,
        ::SharedTypes::Legacy::Difficulty maxDifficulty
    );

    MCNAPI ::MobSpawnRules& setExperimentalGameplay();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MobSpawnRules& setHardcodedSpawnRuleCallback(
        ::std::function<bool(::SpawnConditions const&, ::BlockSource&)> callback
    );

#if defined(LL_PLAT_A)
    MCNAPI ::MobSpawnRules& setHeightRange(int minHeight, int maxHeight);

    MCNAPI ::MobSpawnRules& setLavaSpawner();

    MCNAPI ::MobSpawnRules& setMobEventType(::std::string const& eventName);

    MCNAPI ::MobSpawnRules& setPersistence(bool persistence);

    MCNAPI ::MobSpawnRules& setPlayerInVillageBorderTolerance(uint const tolerance);

    MCNAPI ::MobSpawnRules& setPlayerInVillageDistance(uint const distance);

    MCNAPI ::MobSpawnRules& setPopulationCap(int surfaceCap, int undergroundCap);

    MCNAPI ::MobSpawnRules& setRarity(int rarity);

    MCNAPI ::MobSpawnRules& setSpawnDistanceCap(int max);

    MCNAPI ::MobSpawnRules& setSpawnDistances(int min, int max);

    MCNAPI ::MobSpawnRules& setSurfaceSpawner();

    MCNAPI ::MobSpawnRules& setUndergroundSpawner();

    MCNAPI ::MobSpawnRules& setUnderwaterSpawner();

    MCNAPI ::MobSpawnRules& setWorldAgeRange(uint64 min, uint64 max);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MobSpawnRules() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::MobSpawnRules const&);

    MCNAPI void* $constructor(::MobSpawnRules&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
