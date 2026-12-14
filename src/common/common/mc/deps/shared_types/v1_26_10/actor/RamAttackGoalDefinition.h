#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/deps/shared_types/shared_types/FloatRange.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_21_120 { struct ActorDefinitionTrigger; }
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_10 {

struct RamAttackGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    int                                                             mRamDistance;
    int                                                             mMinRamDistance;
    float                                                           mKnockbackForce;
    float                                                           mKnockbackHeight;
    float                                                           mBabyKnockbackModifier;
    float                                                           mRunSpeed;
    float                                                           mRamSpeed;
    ::std::vector<::SharedTypes::v1_21_120::ActorDefinitionTrigger> mOnStartTriggers;
    ::SharedTypes::Legacy::LevelSoundEvent                          mPreRamSound;
    ::SharedTypes::Legacy::LevelSoundEvent                          mRamImpactSound;
    ::SharedTypes::FloatRange                                       mCooldownTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool operator==(::SharedTypes::v1_26_10::RamAttackGoalDefinition const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ~RamAttackGoalDefinition();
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
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_BABY_KNOCKBACK_MODIFIER();

    MCNAPI static float const& DEFAULT_KNOCKBACK_FORCE();

    MCNAPI static float const& DEFAULT_KNOCKBACK_HEIGHT();

    MCNAPI static int const& DEFAULT_MIN_RAM_DISTANCE();

    MCNAPI static int const& DEFAULT_RAM_DISTANCE();

    MCNAPI static float const& DEFAULT_RAM_SPEED();

    MCNAPI static float const& DEFAULT_RUN_SPEED();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_26_10
