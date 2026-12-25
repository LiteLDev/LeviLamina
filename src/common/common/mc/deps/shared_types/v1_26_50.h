#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_50 { struct FollowMobGoalDefinition; }
#endif
namespace SharedTypes::v1_26_50 { struct MobEffectSubcomponentDefinition; }
namespace SharedTypes::v1_26_50 { struct OnHitCommandsStorage; }
namespace SharedTypes::v1_26_50 { struct PreferredPathComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct ProjectileComponentDefinition; }
#if !defined(LL_PLAT_A)
namespace cereal { struct ReflectionCtx; }
#endif
struct DeserializeDataParams;
#if defined(LL_PLAT_A)
struct LegacyGoalDefinition;
#endif
// clang-format on

namespace SharedTypes::v1_26_50 {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void bindAll(::cereal::ReflectionCtx& ctx);
#endif

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_50::PreferredPathComponentDefinition& desc,
    ::DeserializeDataParams                                    deserializeDataParams
);

MCNAPI void _addEffectFromJSON(::SharedTypes::v1_26_50::MobEffectSubcomponentDefinition& def, ::Json::Value& component);

MCNAPI void deserializeActorDefinitionEventSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeArrowEffectSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeCatchFireSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeFreezeOnHitSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void
deserializeGrantXPSubcomponent(::Json::Value& component, ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands);

MCNAPI void deserializeHurtOwnerSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeImpactDamageSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeLegacyDescription(
    ::SharedTypes::v1_26_50::ProjectileComponentDefinition& desc,
    ::DeserializeDataParams                                 deserializeDataParams
);

MCNAPI void deserializeMobEffectSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeParticleOnHitSubcomponent(
    ::Json::Value&                                 value,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeSpawnAoECloudSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeSpawnChanceSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeStickInGroundSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

MCNAPI void deserializeThrownPotionEffectSubcomponent(
    ::Json::Value&                                 component,
    ::SharedTypes::v1_26_50::OnHitCommandsStorage& onHitCommands
);

#if defined(LL_PLAT_A)
MCNAPI void
transformToVersioned(::LegacyGoalDefinition&& legacyGoal, ::SharedTypes::v1_26_50::FollowMobGoalDefinition& sharedGoal);
#endif
// NOLINTEND

} // namespace SharedTypes::v1_26_50
