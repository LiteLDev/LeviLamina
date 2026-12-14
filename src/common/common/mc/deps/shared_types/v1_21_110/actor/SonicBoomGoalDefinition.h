#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/actor/BaseGoalDefinition.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
// clang-format on

namespace SharedTypes::v1_21_110 {

struct SonicBoomGoalDefinition : public ::SharedTypes::BaseGoalDefinition {
public:
    // member variables
    // NOLINTBEGIN
    float         mDuration;
    float         mSpeedMultiplier;
    float         mAttackDamage;
    float         mAttackRangeHorizontal;
    float         mAttackRangeVertical;
    float         mAttackCooldown;
    float         mKnockbackHorizontalStrength;
    float         mKnockbackVerticalStrength;
    float         mKnockbackHeightCap;
    float         mDurationUntilAttackSound;
    ::std::string mAttackSound;
    ::std::string mChargeSound;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::SharedTypes::v1_21_110::SonicBoomGoalDefinition&
    operator=(::SharedTypes::v1_21_110::SonicBoomGoalDefinition&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~SonicBoomGoalDefinition();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SonicBoomGoalDefinition& operator=(SonicBoomGoalDefinition const&);
    SonicBoomGoalDefinition();
    SonicBoomGoalDefinition(SonicBoomGoalDefinition const&);
#endif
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
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace SharedTypes::v1_21_110
