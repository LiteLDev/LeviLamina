#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"
#include "mc/deps/shared_types/v1_26_0/actor/brain/ResultSensorEntryDefinition.h"
#include "mc/world/actor/AttackableTargetOptions.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Brain { struct EntityRef; }
namespace cereal { struct ReflectionCtx; }
struct WorldBlockPosition;
// clang-format on

namespace SharedTypes::v1_26_30::Brain::MemorySensors {

struct FindNearestAttackableEntitySensorEntryDefinition
: public ::SharedTypes::v1_26_0::Brain::ResultSensorEntryDefinition<
      ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition> {
public:
    // FindNearestAttackableEntitySensorEntryDefinition inner types define
    using FilterGroupData = ::SharedTypes::v1_21_20::FilterGroupData;

public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::SharedTypes::Brain::EntityRef> mFoundEntityMemory;
    ::std::optional<::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::WorldBlockPosition>> mSearchPosMemory;
    ::SharedTypes::v1_21_20::FilterGroupData                                                           mTargetFilters;
    ::Vec3                                                                                             mSensingRange;
    ::AttackableTargetOptions mAttackableTargetOptions;
    float                     mSecondsBeforeForgettingLostTarget;
    float                     mSensingFOVDegrees;
    bool                      mForgetLostTarget;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI FindNearestAttackableEntitySensorEntryDefinition(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition const&
    );

    MCNAPI FindNearestAttackableEntitySensorEntryDefinition(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition&&
    );

    MCNAPI ~FindNearestAttackableEntitySensorEntryDefinition();

    MCNAPI bool operator==(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition const&
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition const&);

    MCNAPI ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition&
    operator=(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FindNearestAttackableEntitySensorEntryDefinition&
    operator=(FindNearestAttackableEntitySensorEntryDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& ATTACKABLE_TARGET_OPTIONS_NAME();

    MCNAPI static ::std::string_view const& CAN_BE_IN_SUNLIGHT_NAME();

    MCNAPI static ::std::string_view const& CAN_IGNORE_LINE_OF_SIGHT_NAME();

    MCNAPI static ::std::string_view const& CAN_IGNORE_TARGET_DISGUISES_NAME();

    MCNAPI static ::std::string_view const& CAN_TARGET_INVISIBLE_NAME();

    MCNAPI static ::std::string_view const& CAN_TARGET_OWNER_NAME();

    MCNAPI static ::std::string_view const& CAN_TARGET_PLAYING_DEAD_NAME();

    MCNAPI static ::std::string_view const& FORGET_LOST_TARGET_NAME();

    MCNAPI static ::std::string_view const& FOUND_ENTITY_MEMORY_NAME();

    MCNAPI static ::std::string_view const& PLAYER_DISGUISED_VISIBILITY_MULTIPLIER_NAME();

    MCNAPI static ::std::string_view const& REQUIRE_UNOBSTRUCTED_PATH_NAME();

    MCNAPI static ::std::string_view const& SEARCH_POS_MEMORY_NAME();

    MCNAPI static ::std::string_view const& SECONDS_BEFORE_FORGETTING_LOST_TARGET_NAME();

    MCNAPI static ::std::string_view const& SENSING_FOV_NAME();

    MCNAPI static ::std::string_view const& SENSING_RANGE_NAME();

    MCNAPI static ::std::string_view const& TARGET_FILTERS();

    MCNAPI static ::std::string_view const& TARGET_INVISIBLE_VISIBILITY_MULTIPLIER_NAME();

    MCNAPI static ::std::string_view const& TARGET_SNEAKING_VISIBILITY_MULTIPLIER_NAME();

    MCNAPI static ::std::string_view const& TYPE_NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition const&
    );

    MCNAPI void*
    $constructor(::SharedTypes::v1_26_30::Brain::MemorySensors::FindNearestAttackableEntitySensorEntryDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30::Brain::MemorySensors
