#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
// clang-format on

namespace SharedTypes::v1_21_120 {

struct AvoidBlockGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                                           mWalkSpeedModifier;
    float                                                           mSprintSpeedModifier;
    int                                                             mSearchRange;
    int                                                             mSearchHeight;
    int                                                             mInterval;
    ::std::string                                                   mMethod;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor>            mTargetBlockDescriptors;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger> mOnEscapedTriggers;
    ::SharedTypes::Legacy::LevelSoundEvent                          mSoundEvent;
    ::SharedTypes::FloatRange                                       mSoundIntervalRange;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AvoidBlockGoalDefinition();

    MCNAPI ::SharedTypes::v1_21_120::AvoidBlockGoalDefinition&
    operator=(::SharedTypes::v1_21_120::AvoidBlockGoalDefinition&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AvoidBlockGoalDefinition& operator=(AvoidBlockGoalDefinition const&);
    AvoidBlockGoalDefinition();
    AvoidBlockGoalDefinition(AvoidBlockGoalDefinition const&);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static int const& DEFAULT_INTERVAL();

    MCNAPI static int const& DEFAULT_SEARCH_HEIGHT();

    MCNAPI static int const& DEFAULT_SEARCH_RANGE();

    MCNAPI static float const& DEFAULT_SPRINT_SPEED_MODIFIER();

    MCNAPI static float const& DEFAULT_WALK_SPEED_MODIFIER();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_120
