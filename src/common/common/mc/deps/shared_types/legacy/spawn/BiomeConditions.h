#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/legacy/spawn/BrightnessFilter.h"
#include "mc/deps/shared_types/legacy/spawn/DelayFilter.h"
#include "mc/deps/shared_types/legacy/spawn/DensityLimit.h"
#include "mc/deps/shared_types/legacy/spawn/DifficultyFilter.h"
#include "mc/deps/shared_types/legacy/spawn/DisallowSpawnInBubble.h"
#include "mc/deps/shared_types/legacy/spawn/DistanceFilter.h"
#include "mc/deps/shared_types/legacy/spawn/HeightFilter.h"
#include "mc/deps/shared_types/legacy/spawn/Herd.h"
#include "mc/deps/shared_types/legacy/spawn/IsExperimental.h"
#include "mc/deps/shared_types/legacy/spawn/IsPersistant.h"
#include "mc/deps/shared_types/legacy/spawn/MobEventFilter.h"
#include "mc/deps/shared_types/legacy/spawn/PermuteType.h"
#include "mc/deps/shared_types/legacy/spawn/PlayerInVillageFilter.h"
#include "mc/deps/shared_types/legacy/spawn/SpawnAboveBlockFilter.h"
#include "mc/deps/shared_types/legacy/spawn/SpawnInLava.h"
#include "mc/deps/shared_types/legacy/spawn/SpawnOnSurface.h"
#include "mc/deps/shared_types/legacy/spawn/SpawnUnderground.h"
#include "mc/deps/shared_types/legacy/spawn/SpawnUnderwater.h"
#include "mc/deps/shared_types/legacy/spawn/Weight.h"
#include "mc/deps/shared_types/legacy/spawn/WorldAgeFilter.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

namespace SharedTypes::Legacy::Spawn {

struct BiomeConditions {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::SharedTypes::Legacy::Spawn::Weight>       mWeight;
    ::std::optional<::SharedTypes::Legacy::Spawn::DensityLimit> mDensityLimit;
    ::std::variant<::std::vector<::SharedTypes::Legacy::BlockDescriptor>, ::SharedTypes::Legacy::BlockDescriptor>
        mSpawnOnBlockFilter;
    ::std::variant<::std::vector<::SharedTypes::Legacy::BlockDescriptor>, ::SharedTypes::Legacy::BlockDescriptor>
                                                        mSpawnOnBlockPreventedFilter;
    ::SharedTypes::Legacy::Spawn::SpawnAboveBlockFilter mSpawnAboveBlockFilter;
    ::std::variant<::std::vector<::SharedTypes::Legacy::Spawn::Herd>, ::SharedTypes::Legacy::Spawn::Herd> mHerd;
    ::std::variant<::std::vector<::SharedTypes::Legacy::Spawn::PermuteType>, ::SharedTypes::Legacy::Spawn::PermuteType>
                                                                         mPermuteType;
    ::std::optional<::SharedTypes::Legacy::Spawn::BrightnessFilter>      mBrightnessFilter;
    ::std::optional<::SharedTypes::Legacy::Spawn::HeightFilter>          mHeightFilter;
    ::std::optional<::SharedTypes::Legacy::Spawn::DistanceFilter>        mDistanceFilter;
    ::std::optional<::SharedTypes::Legacy::Spawn::WorldAgeFilter>        mWorldAgeFilter;
    ::SharedTypes::v1_21_20::FilterGroupData                             mBiomeFilter;
    ::std::optional<::SharedTypes::Legacy::Spawn::DelayFilter>           mDelayFilter;
    ::std::optional<::SharedTypes::Legacy::Spawn::MobEventFilter>        mMobEventFilter;
    ::std::optional<::SharedTypes::Legacy::Spawn::PlayerInVillageFilter> mPlayerInVillageFilter;
    ::std::optional<::SharedTypes::Legacy::Spawn::DifficultyFilter>      mDifficultyFilter;
    ::std::optional<::SharedTypes::Legacy::Spawn::SpawnOnSurface>        mSpawnOnSurface;
    ::std::optional<::SharedTypes::Legacy::Spawn::SpawnUnderground>      mSpawnUnderground;
    ::std::optional<::SharedTypes::Legacy::Spawn::SpawnUnderwater>       mSpawnUnderwater;
    ::std::optional<::SharedTypes::Legacy::Spawn::DisallowSpawnInBubble> mDisallowSpawnInBubble;
    ::std::optional<::SharedTypes::Legacy::Spawn::SpawnInLava>           mInLava;
    ::std::optional<::SharedTypes::Legacy::Spawn::IsPersistant>          mIsPersistant;
    ::std::optional<::SharedTypes::Legacy::Spawn::IsExperimental>        mIsExperimental;
    ::SharedTypes::Legacy::Spawn::MobEventFilter                         mMobEvent_UNUSED;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BiomeConditions();
#endif

    MCNAPI BiomeConditions(::SharedTypes::Legacy::Spawn::BiomeConditions const&);

    MCNAPI BiomeConditions(::SharedTypes::Legacy::Spawn::BiomeConditions&&);

    MCNAPI ~BiomeConditions();

    MCNAPI ::SharedTypes::Legacy::Spawn::BiomeConditions&
    operator=(::SharedTypes::Legacy::Spawn::BiomeConditions const&);

    MCNAPI ::SharedTypes::Legacy::Spawn::BiomeConditions& operator=(::SharedTypes::Legacy::Spawn::BiomeConditions&&);

    MCNAPI bool operator==(::SharedTypes::Legacy::Spawn::BiomeConditions const&) const;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::SharedTypes::Legacy::Spawn::BiomeConditions const&);

    MCNAPI void* $constructor(::SharedTypes::Legacy::Spawn::BiomeConditions&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::Legacy::Spawn
