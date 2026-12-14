#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_10 { struct InspectBookshelfGoalDefinition; }
#endif
namespace SharedTypes::v1_26_10 { struct LayEggGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_10 { struct MoveToLandGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct MoveToLavaGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct MoveToLiquidGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct MoveToWaterGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct OcelotSitOnBlockGoalDefinition; }
#endif
namespace SharedTypes::v1_26_10 { struct RaidGardenGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_10 { struct StompEggGoalDefinition; }
#endif
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
struct LegacyGoalDefinition;
// clang-format on

namespace SharedTypes::v1_26_10 {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_10::LayEggGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                           legacyGoal,
    ::SharedTypes::v1_26_10::RaidGardenGoalDefinition& sharedGoal
);

#if defined(LL_PLAT_A)
MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                 legacyGoal,
    ::SharedTypes::v1_26_10::InspectBookshelfGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                           legacyGoal,
    ::SharedTypes::v1_26_10::MoveToLandGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                           legacyGoal,
    ::SharedTypes::v1_26_10::MoveToLavaGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                             legacyGoal,
    ::SharedTypes::v1_26_10::MoveToLiquidGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                            legacyGoal,
    ::SharedTypes::v1_26_10::MoveToWaterGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                 legacyGoal,
    ::SharedTypes::v1_26_10::OcelotSitOnBlockGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_10::StompEggGoalDefinition& sharedGoal);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_26_10
