#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/BlockDescriptor.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_10 {

struct RandomSearchAndDigGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                                 mSpeedMod;
    float                                                 mGoalRadius;
    float                                                 mDigSpawnItemPosOffset;
    float                                                 mDigSpawnItemAfterSeconds;
    float                                                 mTargetDigPositionOffset;
    int                                                   mFindWantedPosRetries;
    int                                                   mSearchRangeXZ;
    int                                                   mSearchRangeY;
    ::SharedTypes::FloatRange                             mDiggingDurationRange;
    ::SharedTypes::FloatRange                             mCooldownRangeSeconds;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger      mOnSearchingStartEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger      mOnFailDuringSearchingEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger      mOnDiggingStartEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger      mOnItemFoundEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger      mOnFailDuringDiggingEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger      mOnSuccessEvent;
    ::std::vector<::SharedTypes::Legacy::BlockDescriptor> mTargetBlocks;
    ::std::string                                         mItemTable;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RandomSearchAndDigGoalDefinition();

    MCNAPI RandomSearchAndDigGoalDefinition(::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition const&);

    MCNAPI RandomSearchAndDigGoalDefinition(::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition&&);

    MCNAPI ~RandomSearchAndDigGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition&
    operator=(::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition const&);

    MCNAPI ::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition&
    operator=(::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition const&) const;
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
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition const&);

    MCNAPI void* $constructor(::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_10
