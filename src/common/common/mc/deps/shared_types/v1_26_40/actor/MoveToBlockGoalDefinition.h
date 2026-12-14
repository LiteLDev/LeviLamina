#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/v1_21_20/filter_groups/FilterGroupData.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_26_40 {

struct MoveToBlockGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // MoveToBlockGoalDefinition inner types define
    enum class TargetSelectionMethod : int {
        Nearest = 0,
        Random  = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    float                                                                     mSpeedMultiplier;
    int                                                                       mSearchRange;
    int                                                                       mSearchHeight;
    int                                                                       mTickInterval;
    float                                                                     mStayDuration;
    float                                                                     mGoalRadius;
    float                                                                     mStartChance;
    ::SharedTypes::v1_26_40::MoveToBlockGoalDefinition::TargetSelectionMethod mTargetSelectionMethod;
    ::Vec3                                                                    mTargetOffset;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger>           mOnReachTriggers;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger>           mOnStayCompletedTriggers;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor>                      mTargetBlockDescriptors;
    ::SharedTypes::v1_21_20::FilterGroupData                                  mTargetBlockFilter;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MoveToBlockGoalDefinition(::SharedTypes::v1_26_40::MoveToBlockGoalDefinition&&);
#endif

    MCNAPI ~MoveToBlockGoalDefinition();

#if defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_26_40::MoveToBlockGoalDefinition&
    operator=(::SharedTypes::v1_26_40::MoveToBlockGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MoveToBlockGoalDefinition& operator=(MoveToBlockGoalDefinition const&);
    MoveToBlockGoalDefinition();
    MoveToBlockGoalDefinition(MoveToBlockGoalDefinition const&);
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
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_40::MoveToBlockGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_40
