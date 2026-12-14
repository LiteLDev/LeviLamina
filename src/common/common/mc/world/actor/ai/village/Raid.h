#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

class Raid {
public:
    // Raid inner types define
    enum class RaidState : int {
        PreparingGroup    = 0,
        PickingSpawnPoint = 1,
        SpawningGroup     = 2,
        GroupInPlay       = 3,
        AwardingRewards   = 4,
        Finished          = 5,
        Stopped           = 6,
    };

    enum class RaidStatus : int {
        ONGOING = 0,
        VICTORY = 1,
        DEFEAT  = 2,
    };

    using ActorIDCollection = ::std::unordered_set<::ActorUniqueID>;

    using ActorRemovedFromRaidCallback = ::std::function<void(::ActorUniqueID const&)>;

    using ApplyHeroOfTheVillageCallback = ::std::function<void(::ActorUniqueID const&)>;

    using CallbackCallCountType = uint64;

    using DoesActorExistCallback = ::std::function<bool(::ActorUniqueID const&)>;

    using DurationType = int;

    using FailureCountType = uchar;

    using GroupNumberType = uchar;

    using IsVillageDefeatedCallback = ::std::function<bool()>;

    using NotificationCallback = ::std::function<void(::Raid const&)>;

    using PickSpawnPointCallback = ::std::function<bool(uint64, ::Vec3&)>;

    using RaiderCountType = uchar;

    using RaiderHealthCallback = ::std::function<float(::ActorUniqueID const&)>;

    using SpawnGroupCallback = ::std::function<bool(uint64, ::Vec3, uchar, ::std::unordered_set<::ActorUniqueID>&)>;

public:
    // member variables
    // NOLINTBEGIN
    ::Raid::RaidState                            mCurrentRaidState;
    ::Raid::RaidStatus                           mRaidStatus;
    uchar                                        mCurrentGroupNumber;
    uchar                                        mNumGroupsInRaid;
    ::Tick                                       mGameTick;
    ::Tick                                       mTicksInState;
    int                                          mRaidPreparationTime;
    int const                                    mGroupCompleteDelay;
    int                                          mTicksUntilGroupComplete;
    int const                                    mLocationHelpDelay;
    int                                          mTicksUntilLocationHelp;
    int const                                    mFinishedDelay;
    ::Vec3                                       mCurrentGroupSpawnPoint;
    ::std::unordered_set<::ActorUniqueID>        mRaiders;
    uchar                                        mNumRaidersSpawnedInCurrentGroup;
    float                                        mCurrentGroupTotalMaxHealth;
    uchar const                                  mAllowedSpawnFailures;
    uchar                                        mSpawnFailures;
    ::std::unordered_set<::ActorUniqueID>        mHeroesOfTheVillage;
    ::std::function<bool(uint64, ::Vec3&)> const mPickSpawnPointCallback;
    ::std::function<bool(uint64, ::Vec3, uchar, ::std::unordered_set<::ActorUniqueID>&)> const mSpawnGroupCallback;
    ::std::function<bool(::ActorUniqueID const&)> const                                        mDoesActorExistCallback;
    ::std::function<bool()> const                  mIsVillageDefeatedCallback;
    ::std::function<void(::Raid const&)>           mOnSpawnPointChosenCallback;
    ::std::function<void(::Raid const&)>           mOnGroupSpawnedCallback;
    ::std::function<void(::Raid const&)>           mOnAwardRewardsCallback;
    ::std::function<void(::Raid const&)>           mOnHelpLocateRaidersCallback;
    ::std::function<void(::Raid const&)>           mOnVillageDefeatedCallback;
    ::std::function<void(::ActorUniqueID const&)>  mApplyHeroOfTheVillageCallback;
    ::std::function<void(::ActorUniqueID const&)>  mOnActorRemovedFromRaidCallback;
    ::std::function<float(::ActorUniqueID const&)> mGetRaiderHealthCallback;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void addPlayerToHeroList(::Actor const& actor);

#if defined(LL_PLAT_A)
    MCNAPI void addRaider(::ActorUniqueID const& actor, float maxHealth);
#endif

    MCNAPI float getBossBarFilledFraction() const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 getRemainingRaiders() const;
#endif

#if !defined(LL_PLAT_A)
    MCAPI bool isRaider(::ActorUniqueID actor) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isRaider(::ActorUniqueID const actor) const;

    MCNAPI ~Raid();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Raid(
        int,
        int,
        int,
        int,
        ::SharedTypes::Legacy::Difficulty,
        uchar,
        ::std::function<bool(uint64, ::Vec3&)>&&,
        ::std::function<bool(uint64, ::Vec3, uchar, ::std::unordered_set<::ActorUniqueID>&)>&&,
        ::std::function<bool(::ActorUniqueID const&)>&&,
        ::std::function<bool()>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Raid();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Vec3 const& INVALID_SPAWN_POINT();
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
