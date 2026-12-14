#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
class SemVersionConstant;
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_10 {

struct TakeFlowerGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::SharedTypes::v1_21_20::FilterGroupData         mFilters;
    float                                            mSpeedModifier;
    float                                            mMinPickupFlowerWaitSeconds;
    float                                            mMaxPickupFlowerWaitSeconds;
    ::Vec3                                           mSearchArea;
    float                                            mMaxRotationX;
    float                                            mMaxHeadRotationY;
    float                                            mMinDistanceToTarget;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnTakeFlower;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TakeFlowerGoalDefinition(::SharedTypes::v1_26_10::TakeFlowerGoalDefinition const&);

    MCNAPI TakeFlowerGoalDefinition(::SharedTypes::v1_26_10::TakeFlowerGoalDefinition&&);

    MCNAPI ~TakeFlowerGoalDefinition();

    MCNAPI bool operator==(::SharedTypes::v1_26_10::TakeFlowerGoalDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_10::TakeFlowerGoalDefinition&
    operator=(::SharedTypes::v1_26_10::TakeFlowerGoalDefinition const&);

    MCNAPI ::SharedTypes::v1_26_10::TakeFlowerGoalDefinition&
    operator=(::SharedTypes::v1_26_10::TakeFlowerGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TakeFlowerGoalDefinition& operator=(TakeFlowerGoalDefinition const&);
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
    MCNAPI static ::Vec3 const& DEFAULT_SEARCH_AREA();

    MCNAPI static ::SemVersionConstant const& JSONUTIL_DROP_UNRECOGNIZED_FIELDS_VERSION();

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_10::TakeFlowerGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_10::TakeFlowerGoalDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_10
