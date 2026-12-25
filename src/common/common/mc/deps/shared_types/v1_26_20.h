#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_20 { struct AdmireItemGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct EatCarriedItemGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct FindCoverGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct FindMountGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct FindUnderwaterTreasureGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct FleeSunGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct FloatGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct FollowOwnerGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct FollowParentGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct HideGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct HoldGroundGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct LayDownGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MingleGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MountPathingGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveThroughVillageGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveToPOIGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveToRandomBlockGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveToVillageGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveTowardsTargetGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct PetSleepWithOwnerGoalDefinition; }
#endif
namespace SharedTypes::v1_26_20 { struct PickupItemsGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_20 { struct RandomHoverGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct RandomSitGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct RandomStrollGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct SleepGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct StrollTowardsVillageGoalDefinition; }
#endif
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
struct LegacyGoalDefinition;
// clang-format on

namespace SharedTypes::v1_26_20 {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                            legacyGoal,
    ::SharedTypes::v1_26_20::PickupItemsGoalDefinition& sharedGoal
);

#if defined(LL_PLAT_A)
MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                           legacyGoal,
    ::SharedTypes::v1_26_20::AdmireItemGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                               legacyGoal,
    ::SharedTypes::v1_26_20::EatCarriedItemGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::FindMountGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                       legacyGoal,
    ::SharedTypes::v1_26_20::FindUnderwaterTreasureGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::FloatGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                            legacyGoal,
    ::SharedTypes::v1_26_20::FollowOwnerGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                             legacyGoal,
    ::SharedTypes::v1_26_20::FollowParentGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::HideGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                           legacyGoal,
    ::SharedTypes::v1_26_20::HoldGroundGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::LayDownGoalDefinition& sharedGoal);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::MingleGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                             legacyGoal,
    ::SharedTypes::v1_26_20::MountPathingGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                   legacyGoal,
    ::SharedTypes::v1_26_20::MoveThroughVillageGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::MoveToPOIGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                  legacyGoal,
    ::SharedTypes::v1_26_20::MoveToRandomBlockGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                              legacyGoal,
    ::SharedTypes::v1_26_20::MoveToVillageGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                  legacyGoal,
    ::SharedTypes::v1_26_20::MoveTowardsTargetGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                  legacyGoal,
    ::SharedTypes::v1_26_20::PetSleepWithOwnerGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::RandomSitGoalDefinition& sharedGoal);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::SleepGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                     legacyGoal,
    ::SharedTypes::v1_26_20::StrollTowardsVillageGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::FindCoverGoalDefinition& sharedGoal);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_20::FleeSunGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                            legacyGoal,
    ::SharedTypes::v1_26_20::RandomHoverGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                             legacyGoal,
    ::SharedTypes::v1_26_20::RandomStrollGoalDefinition& sharedGoal
);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_26_20
