#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/actor/BaseMoveToBlockGoalDefinition.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_21_120/actor/EntityTypes.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_10 {

struct DropItemForGoalDefinition : public ::SharedTypes::BaseMoveToBlockGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                            mSecondsBeforePickup;
    float                                            mTotalCooldownSeconds;
    float                                            mDropItemChance;
    float                                            mOfferingDistance;
    float                                            mMinimumTeleportDistance;
    float                                            mLookAtTargetMaxHeadHeight;
    ::Vec3                                           mTargetRange;
    ::Vec3                                           mTeleportDistanceFromTarget;
    ::SharedTypes::FloatRange                        mTimeOfDayRange;
    ::std::string                                    mLootTable;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnDropAttempt;
    ::SharedTypes::v1_21_120::EntityTypes            mTargetFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DropItemForGoalDefinition();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI DropItemForGoalDefinition(::SharedTypes::v1_26_10::DropItemForGoalDefinition&&);
#endif

    MCNAPI ~DropItemForGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_10::DropItemForGoalDefinition&
    operator=(::SharedTypes::v1_26_10::DropItemForGoalDefinition&&);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DropItemForGoalDefinition() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DropItemForGoalDefinition& operator=(DropItemForGoalDefinition const&);
    DropItemForGoalDefinition(DropItemForGoalDefinition const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Vec3 const& DEFAULT_TARGET_RANGE();

    MCNAPI static ::Vec3 const& DEFAULT_TELEPORT_DISTANCE_FROM_TARGET();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_10::DropItemForGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_10
