#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_21_120/actor/ActorDefinitionTrigger.h"
#include "mc/deps/shared_types/v1_26_0/actor/NearestAttackableTargetGoalDefinition.h"

namespace SharedTypes::v1_26_30 {

struct DefendTrustedTargetGoalDefinition : public ::SharedTypes::v1_26_0::NearestAttackableTargetGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int                                              mAttackIntervalSeconds;
    ::SharedTypes::Legacy::LevelSoundEvent           mAggroSound;
    ::SharedTypes::v1_21_120::ActorDefinitionTrigger mOnDefendEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI DefendTrustedTargetGoalDefinition(::SharedTypes::v1_26_30::DefendTrustedTargetGoalDefinition&&);
#endif

    MCNAPI ~DefendTrustedTargetGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_30::DefendTrustedTargetGoalDefinition&
    operator=(::SharedTypes::v1_26_30::DefendTrustedTargetGoalDefinition&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DefendTrustedTargetGoalDefinition& operator=(DefendTrustedTargetGoalDefinition const&);
    DefendTrustedTargetGoalDefinition();
    DefendTrustedTargetGoalDefinition(DefendTrustedTargetGoalDefinition const&);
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
    MCNAPI void* $constructor(::SharedTypes::v1_26_30::DefendTrustedTargetGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_30
