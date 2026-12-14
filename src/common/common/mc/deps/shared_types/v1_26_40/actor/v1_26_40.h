#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_40 { struct BegGoalDefinition; }
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct BucketableComponentDefinition; }
#endif
namespace SharedTypes::v1_26_40 { struct DrinkPotionGoalDefinition; }
namespace SharedTypes::v1_26_40 { struct DynamicJumpControlComponentDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct FloatWanderGoalDefinition; }
#endif
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct HideComponentDefinition; }
#endif
namespace SharedTypes::v1_26_40 { struct JumpControlComponentDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct LeapAtTargetGoalDefinition; }
#endif
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct ManagedWanderingTraderComponentDefinition; }
#endif
namespace SharedTypes::v1_26_40 { struct MoveToBlockGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct NapGoalDefinition; }
#endif
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct OpenDoorAnnotationComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct PersistentComponentDefinition; }
#endif
namespace SharedTypes::v1_26_40 { struct SnackGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct StalkAndPounceOnTargetGoalDefinition; }
#endif
namespace SharedTypes::v1_26_40 { struct SummonActorGoalDefinition; }
#if !defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct TradeResupplyComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct TrustComponentDefinition; }
namespace cereal { struct ReflectionCtx; }
#endif
struct DeserializeDataParams;
struct LegacyGoalDefinition;
// clang-format on

namespace SharedTypes::v1_26_40 {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_40::ManagedWanderingTraderComponentDefinition&,
    ::DeserializeDataParams
);

MCNAPI void
deserializeLegacyDescription(::SharedTypes::v1_26_40::OpenDoorAnnotationComponentDefinition&, ::DeserializeDataParams);

MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_40::BegGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                            legacyGoal,
    ::SharedTypes::v1_26_40::DrinkPotionGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                            legacyGoal,
    ::SharedTypes::v1_26_40::MoveToBlockGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_40::SnackGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                            legacyGoal,
    ::SharedTypes::v1_26_40::SummonActorGoalDefinition& sharedGoal
);

#if !defined(LL_PLAT_A)
MCNAPI void
deserializeLegacyDescription(::SharedTypes::v1_26_40::PersistentComponentDefinition&, ::DeserializeDataParams);

MCNAPI void
deserializeLegacyDescription(::SharedTypes::v1_26_40::TradeResupplyComponentDefinition&, ::DeserializeDataParams);

MCNAPI void deserializeLegacyDescription(::SharedTypes::v1_26_40::TrustComponentDefinition&, ::DeserializeDataParams);

MCNAPI void
deserializeLegacyDescription(::SharedTypes::v1_26_40::BucketableComponentDefinition&, ::DeserializeDataParams);

MCNAPI void deserializeLegacyDescription(::SharedTypes::v1_26_40::HideComponentDefinition&, ::DeserializeDataParams);
#endif

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_40::DynamicJumpControlComponentDefinition& desc,
    ::DeserializeDataParams                                         deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_40::JumpControlComponentDefinition& desc,
    ::DeserializeDataParams                                  deserializeDataParams
);

#if defined(LL_PLAT_A)
MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                            legacyGoal,
    ::SharedTypes::v1_26_40::FloatWanderGoalDefinition& sharedGoal
);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                             legacyGoal,
    ::SharedTypes::v1_26_40::LeapAtTargetGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_40::NapGoalDefinition& sharedGoal);

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                                       legacyGoal,
    ::SharedTypes::v1_26_40::StalkAndPounceOnTargetGoalDefinition& sharedGoal
);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_26_40
