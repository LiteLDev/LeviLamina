#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_30 { struct DefendTrustedTargetGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct FollowCaravanGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_30 { struct FollowTargetLeaderGoalDefinition; }
#endif
namespace SharedTypes::v1_26_30 { struct HurtByTargetGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_30 { struct LegacyWitherTargetHighestDamageGoalDefinition; }
#endif
namespace SharedTypes::v1_26_30 { struct NearestPrioritizedAttackableTargetGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_30 { struct OpenDoorGoalDefinition; }
#endif
namespace SharedTypes::v1_26_30 { struct OwnerHurtByTargetGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct OwnerHurtTargetGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_30 { struct RandomBreachingGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct RandomFlyingGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct RandomLookAroundAndSitGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct RandomLookAroundGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct RandomSwimmingGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct RiseToLiquidLevelGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct RollGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct RunAroundLikeCrazyGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct ScaredGoalDefinition; }
#endif
namespace SharedTypes::v1_26_30 { struct ShareItemsGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_30 { struct SkeletonHorseTrapGoalDefinition; }
#endif
namespace SharedTypes::v1_26_30 { struct SneezeGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_30 { struct SwellGoalDefinition; }
#endif
namespace SharedTypes::v1_26_30 { struct TargetWhenPushedGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_30 { struct TradeInterestGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct WitherRandomAttackPosGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct WitherTargetHighestDamageGoalDefinition; }
#endif
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
struct LegacyGoalDefinition;
// clang-format on

namespace SharedTypes::v1_26_30 {

// functions
// NOLINTBEGIN
MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                  legacyGoal,
    ::SharedTypes::v1_26_30::OwnerHurtByTargetGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                legacyGoal,
    ::SharedTypes::v1_26_30::OwnerHurtTargetGoalDefinition& sharedGoal
);

#if !defined(LL_PLAT_A)
MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                              legacyGoal,
    ::SharedTypes::v1_26_30::FollowCaravanGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                           legacyGoal,
    ::SharedTypes::v1_26_30::ShareItemsGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_30::SneezeGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                 legacyGoal,
    ::SharedTypes::v1_26_30::TargetWhenPushedGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                    legacyGoal,
    ::SharedTypes::v1_26_30::DefendTrustedTargetGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                             legacyGoal,
    ::SharedTypes::v1_26_30::HurtByTargetGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                                   legacyGoal,
    ::SharedTypes::v1_26_30::NearestPrioritizedAttackableTargetGoalDefinition& sharedGoal
);

#if defined(LL_PLAT_A)
MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                   legacyGoal,
    ::SharedTypes::v1_26_30::FollowTargetLeaderGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_30::OpenDoorGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                legacyGoal,
    ::SharedTypes::v1_26_30::RandomBreachingGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                             legacyGoal,
    ::SharedTypes::v1_26_30::RandomFlyingGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                       legacyGoal,
    ::SharedTypes::v1_26_30::RandomLookAroundAndSitGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                 legacyGoal,
    ::SharedTypes::v1_26_30::RandomLookAroundGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                               legacyGoal,
    ::SharedTypes::v1_26_30::RandomSwimmingGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                  legacyGoal,
    ::SharedTypes::v1_26_30::RiseToLiquidLevelGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_30::RollGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                   legacyGoal,
    ::SharedTypes::v1_26_30::RunAroundLikeCrazyGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_30::ScaredGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                  legacyGoal,
    ::SharedTypes::v1_26_30::SkeletonHorseTrapGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_30::SwellGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                              legacyGoal,
    ::SharedTypes::v1_26_30::TradeInterestGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                      legacyGoal,
    ::SharedTypes::v1_26_30::WitherRandomAttackPosGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                                legacyGoal,
    ::SharedTypes::v1_26_30::LegacyWitherTargetHighestDamageGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                          legacyGoal,
    ::SharedTypes::v1_26_30::WitherTargetHighestDamageGoalDefinition& sharedGoal
);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_26_30
