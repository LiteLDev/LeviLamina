#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace SharedTypes::v1_26_60 { struct AmphibiousMoveControlComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct FloatTemptGoalDefinition; }
namespace SharedTypes::v1_26_60 { struct GenericMoveControlComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct GlideMoveControlComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlBasicComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlFlyComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlHoverComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlSkipComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct MoveControlSwayComponentDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_60 { struct PanicGoalDefinition; }
#endif
namespace SharedTypes::v1_26_60 { struct SendEventGoalDefinition; }
namespace SharedTypes::v1_26_60 { struct SlimeMoveControlComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct TemptGoalDefinition; }
namespace SharedTypes::v1_26_60 { struct TrailComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct TransformationComponentDefinition; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
struct DeserializeDataParams;
struct LegacyGoalDefinition;
// clang-format on

namespace SharedTypes::v1_26_60 {

// functions
// NOLINTBEGIN
MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::AmphibiousMoveControlComponentDefinition& desc,
    ::DeserializeDataParams                                            deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::GenericMoveControlComponentDefinition& desc,
    ::DeserializeDataParams                                         deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::MoveControlBasicComponentDefinition& desc,
    ::DeserializeDataParams                                       deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::MoveControlFlyComponentDefinition& desc,
    ::DeserializeDataParams                                     deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::MoveControlHoverComponentDefinition& desc,
    ::DeserializeDataParams                                       deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::MoveControlSkipComponentDefinition& desc,
    ::DeserializeDataParams                                      deserializeDataParams
);

#if !defined(LL_PLAT_A)
MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void transformToVersioned(
    ::LegacyGoalDefinition&&                           legacyGoal,
    ::SharedTypes::v1_26_60::FloatTemptGoalDefinition& sharedGoal
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_60::TemptGoalDefinition& sharedGoal);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::TrailComponentDefinition& desc,
    ::DeserializeDataParams                            deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::GlideMoveControlComponentDefinition& desc,
    ::DeserializeDataParams                                       deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::MoveControlSwayComponentDefinition& desc,
    ::DeserializeDataParams                                      deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::SlimeMoveControlComponentDefinition& desc,
    ::DeserializeDataParams                                       deserializeDataParams
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_60::TransformationComponentDefinition& desc,
    ::DeserializeDataParams                                     deserializeDataParams
);

MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_60::SendEventGoalDefinition& sharedGoal);

#if defined(LL_PLAT_A)
MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_60::PanicGoalDefinition& sharedGoal);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_26_60
