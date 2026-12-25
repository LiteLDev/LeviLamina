#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/v1_21_130/actor/brain/MemoryIdentifierDefinition.h"
#include "mc/deps/shared_types/v1_26_10/actor/BaseGenericGoalDefinition.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
struct WorldBlockPosition;
// clang-format on

namespace SharedTypes::v1_26_50::Brain::MemoryGoals {

struct RamAttackGoalDefinition : public ::SharedTypes::v1_26_10::Brain::BaseGenericGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float                                                                             mKnockbackForce;
    float                                                                             mKnockbackHeight;
    float                                                                             mBabyKnockbackModifier;
    ::SharedTypes::Legacy::LevelSoundEvent                                            mPreRamSound;
    ::SharedTypes::Legacy::LevelSoundEvent                                            mRamImpactSound;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger>                   mOnCollideTriggers;
    ::SharedTypes::v1_21_130::Brain::MemoryIdentifierDefinition<::WorldBlockPosition> mRamPositionMemory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RamAttackGoalDefinition(::SharedTypes::v1_26_50::Brain::MemoryGoals::RamAttackGoalDefinition const&);

    MCNAPI ~RamAttackGoalDefinition();

    MCNAPI ::SharedTypes::v1_26_50::Brain::MemoryGoals::RamAttackGoalDefinition&
    operator=(::SharedTypes::v1_26_50::Brain::MemoryGoals::RamAttackGoalDefinition&&);

#if defined(LL_PLAT_A)
    MCNAPI RamAttackGoalDefinition(::SharedTypes::v1_26_50::Brain::MemoryGoals::RamAttackGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RamAttackGoalDefinition& operator=(RamAttackGoalDefinition const&);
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
    MCAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::Brain::MemoryGoals::RamAttackGoalDefinition const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SharedTypes::v1_26_50::Brain::MemoryGoals::RamAttackGoalDefinition&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_50::Brain::MemoryGoals
