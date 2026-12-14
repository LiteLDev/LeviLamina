#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::Legacy { struct ItemDescriptor; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct TemptGoalBaseDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                                mSpeedMultiplier;
    bool                                                 mCanGetScared;
    bool                                                 mCanTemptVertically;
    bool                                                 mCanTemptWhileRidden;
    ::SharedTypes::Legacy::LevelSoundEvent               mTemptSound;
    ::SharedTypes::FloatRange                            mSoundInterval;
    ::std::vector<::SharedTypes::Legacy::ItemDescriptor> mItems;
    float                                                mWithinRadius;
    ::std::optional<float>                               mStopDistance;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger     mOnTemptStartEvent;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger     mOnTemptEndEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TemptGoalBaseDefinition(::SharedTypes::v1_26_60::TemptGoalBaseDefinition&&);

    MCNAPI ~TemptGoalBaseDefinition();

    MCNAPI ::SharedTypes::v1_26_60::TemptGoalBaseDefinition&
    operator=(::SharedTypes::v1_26_60::TemptGoalBaseDefinition const&);

    MCNAPI ::SharedTypes::v1_26_60::TemptGoalBaseDefinition&
    operator=(::SharedTypes::v1_26_60::TemptGoalBaseDefinition&&);

    MCNAPI bool operator==(::SharedTypes::v1_26_60::TemptGoalBaseDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI TemptGoalBaseDefinition(::SharedTypes::v1_26_60::TemptGoalBaseDefinition const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TemptGoalBaseDefinition();
    TemptGoalBaseDefinition(TemptGoalBaseDefinition const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::TemptGoalBaseDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_60::TemptGoalBaseDefinition const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_60
