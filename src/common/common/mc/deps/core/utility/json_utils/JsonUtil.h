#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/debug/log/LogArea.h"
#include "mc/world/item/ItemColor.h"
#include "mc/world/level/block/BannerBlockType.h"

// auto generated forward declare list
// clang-format off
class HashedString;
class SemVersion;
class Vec2;
class Vec3;
#if !defined(LL_PLAT_S)
class Vec4;
#endif
namespace Json { class Value; }
namespace JsonUtil { class EmptyClass; }
namespace JsonUtil { class JsonSchemaNodeBase; }
namespace JsonUtil { template <typename T0, typename T1> class JsonSchemaObjectNode; }
namespace SharedTypes::v1_21_100 { struct ChargeAttackGoalDefinition; }
namespace SharedTypes::v1_21_100 { struct CircleAroundAnchorGoalDefinition; }
namespace SharedTypes::v1_21_100 { struct ControlledByPlayerGoalDefinition; }
namespace SharedTypes::v1_21_100 { struct DragonFlamingGoalDefinition; }
namespace SharedTypes::v1_21_100 { struct EatMobGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct ExperienceRewardComponentDefinition; }
namespace SharedTypes::v1_21_110 { struct RoarGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SlimeAttackGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SlimeFloatGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SlimeKeepOnJumpingGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SlimeRandomDirectionGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SniffGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SonicBoomGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct StayNearNoteblockGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SwimIdleGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SwimUpForBreathGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SwimWanderGoalDefinition; }
namespace SharedTypes::v1_21_110 { struct SwoopAttackGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct AvoidBlockGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct AvoidMobTypeGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct DigGoalDefinition; }
namespace SharedTypes::v1_21_120 { struct DrinkMilkGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_21_130 { struct AddRiderComponentDefinition; }
#endif
namespace SharedTypes::v1_21_130 { struct ExploreOutskirtsGoalDefinition; }
namespace SharedTypes::v1_21_130 { struct InvestigateSuspiciousLocationGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct DefendVillageTargetGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct DelayedAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct DragonChargePlayerGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct DragonStrafePlayerGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct GuardianAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct MeleeAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct MeleeBoxAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct MoveTowardsDwellingRestrictionGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct MoveTowardsHomeRestrictionGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct NearestAttackableTargetGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct StompAttackGoalDefinition; }
namespace SharedTypes::v1_26_0 { struct TimerActorFlag1GoalDefinition; }
namespace SharedTypes::v1_26_0 { struct TimerActorFlag2GoalDefinition; }
namespace SharedTypes::v1_26_0 { struct TimerActorFlag3GoalDefinition; }
namespace SharedTypes::v1_26_10 { struct DropItemForGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct FertilizeFarmBlockGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct HarvestFarmBlockGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct OcelotAttackGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct OfferFlowerGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct PlayDeadGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct PlayGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct RaiderCelebrationGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct RamAttackGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct RandomSearchAndDigGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct SwimWithEntityGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct TakeFlowerGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct TeleportToOwnerGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct TradeWithPlayerGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct VillagerCelebrationGoalDefinition; }
namespace SharedTypes::v1_26_10 { struct WorkComposterGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_10 { struct WorkGoalDefinition; }
#endif
namespace SharedTypes::v1_26_20 { struct EquipItemGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct GoAndGiveItemsToNoteblockGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct GoAndGiveItemsToOwnerGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct GoHomeGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct JumpAroundTargetGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct JumpToBlockGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveAroundTargetGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveIndoorsGoalDefinition; }
namespace SharedTypes::v1_26_20 { struct MoveOutdoorsGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct CroakGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct EmergeGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct FireAtTargetGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct PlaceBlockGoalDefinition; }
namespace SharedTypes::v1_26_30 { struct TakeBlockGoalDefinition; }
namespace SharedTypes::v1_26_40 { struct AdmireItemComponentDefinition; }
namespace SharedTypes::v1_26_40 { struct ChargeHeldItemGoalDefinition; }
namespace SharedTypes::v1_26_40 { struct EatBlockGoalDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_40 { struct IgnoreCannotBeAttackedDefinition; }
#endif
namespace SharedTypes::v1_26_40 { struct KnockbackRoarGoalDefinition; }
namespace SharedTypes::v1_26_40 { struct OnDeathDefinition; }
namespace SharedTypes::v1_26_40 { struct OnFriendlyAngerDefinition; }
namespace SharedTypes::v1_26_40 { struct OnHurtByPlayerDefinition; }
namespace SharedTypes::v1_26_40 { struct OnHurtDefinition; }
namespace SharedTypes::v1_26_40 { struct OnIgniteDefinition; }
namespace SharedTypes::v1_26_40 { struct OnStartLandingDefinition; }
namespace SharedTypes::v1_26_40 { struct OnStartTakeoffDefinition; }
namespace SharedTypes::v1_26_40 { struct OnTargetAcquiredDefinition; }
namespace SharedTypes::v1_26_40 { struct OnTargetEscapeDefinition; }
namespace SharedTypes::v1_26_40 { struct OnWakeWithOwnerDefinition; }
namespace SharedTypes::v1_26_40 { struct RangedAttackGoalDefinition; }
namespace SharedTypes::v1_26_50 { struct AngerLevelComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct BarterComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct BossComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct CollisionBoxComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct DamageOverTimeComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct ExhaustionComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct FlockingComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct GameEventMovementTrackingComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct GrowsCropComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct HomeComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct InsomniaComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct InstantDespawnComponentDefinition; }
#if defined(LL_PLAT_A)
namespace SharedTypes::v1_26_50 { struct InteractComponentDefinition; }
#endif
namespace SharedTypes::v1_26_50 { struct LegacyTradeableComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct MountTamingComponentDefinition; }
namespace SharedTypes::v1_26_50 { struct PhysicsComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct BuoyancyComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct DashActionComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct EconomyTradeableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct HealableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct RailMovementComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct RideableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct ScaleByAgeComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct ShareableComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct StrengthComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct TeleportComponentDefinition; }
namespace SharedTypes::v1_26_60 { struct TimerComponentDefinition; }
// clang-format on

namespace JsonUtil {

// functions
// NOLINTBEGIN
MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::AvoidBlockGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::AvoidMobTypeGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_100::ChargeAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_100::CircleAroundAnchorGoalDefinition>>& root,
    ::std::string const&                                              name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_100::ControlledByPlayerGoalDefinition>>& root,
    ::std::string const&                                              name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::CroakGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::DefendVillageTargetGoalDefinition>>& root,
    ::std::string const&                                             name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::DelayedAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::DragonChargePlayerGoalDefinition>>& root,
    ::std::string const&                                            name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_100::DragonFlamingGoalDefinition>>& root,
    ::std::string const&                                         name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::DragonStrafePlayerGoalDefinition>>& root,
    ::std::string const&                                            name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::DrinkMilkGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::DropItemForGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::EatBlockGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_100::EatMobGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::EquipItemGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_130::ExploreOutskirtsGoalDefinition>>& root,
    ::std::string const&                                            name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_10::FertilizeFarmBlockGoalDefinition>>& root,
    ::std::string const&                                             name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::FireAtTargetGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_20::GoAndGiveItemsToNoteblockGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_20::GoAndGiveItemsToOwnerGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::GoHomeGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::GuardianAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_10::HarvestFarmBlockGoalDefinition>>& root,
    ::std::string const&                                           name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_20::JumpAroundTargetGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::JumpToBlockGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::KnockbackRoarGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::MeleeAttackGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::MeleeBoxAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_20::MoveAroundTargetGoalDefinition>>& root,
    ::std::string const&                                           name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::MoveIndoorsGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_20::MoveOutdoorsGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::MoveTowardsDwellingRestrictionGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::MoveTowardsHomeRestrictionGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::OcelotAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::PlaceBlockGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::PlayDeadGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::PlayGoalDefinition>>& root,
    ::std::string const&                                                                                        name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_10::RaiderCelebrationGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::RamAttackGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_10::RandomSearchAndDigGoalDefinition>>& root,
    ::std::string const&                                             name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::RangedAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SlimeAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SlimeFloatGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_110::SlimeKeepOnJumpingGoalDefinition>>& root,
    ::std::string const&                                              name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_110::SlimeRandomDirectionGoalDefinition>>& root,
    ::std::string const&                                                name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_110::StayNearNoteblockGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_0::StompAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SwimIdleGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SwimWanderGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_10::SwimWithEntityGoalDefinition>>& root,
    ::std::string const&                                         name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SwoopAttackGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::TakeBlockGoalDefinition>>&
        root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::TakeFlowerGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_10::TeleportToOwnerGoalDefinition>>& root,
    ::std::string const&                                          name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::TimerActorFlag1GoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::TimerActorFlag2GoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::TimerActorFlag3GoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_10::TradeWithPlayerGoalDefinition>>& root,
    ::std::string const&                                          name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_10::VillagerCelebrationGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::WorkComposterGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_40::AdmireItemComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::AngerLevelComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::BarterComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::BossComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::BuoyancyComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::CollisionBoxComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::DamageOverTimeComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_60::DashActionComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::ExhaustionComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::FlockingComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::GameEventMovementTrackingComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::GrowsCropComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::HealableComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::HomeComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InsomniaComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::InstantDespawnComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::LegacyTradeableComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_50::MountTamingComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnDeathDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnFriendlyAngerDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnHurtByPlayerDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnHurtDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnIgniteDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnStartLandingDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnStartTakeoffDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnTargetAcquiredDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnTargetEscapeDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_40::OnWakeWithOwnerDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::PhysicsComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_60::RailMovementComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::RideableComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_60::ScaleByAgeComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_60::ShareableComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::StrengthComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::TeleportComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_60::TimerComponentDefinition>>&
        root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_110::ExperienceRewardComponentDefinition>>& root
);

MCNAPI void LogMissingChildSchemaOption(
    ::LogArea            area,
    ::Json::Value const& node,
    ::std::string const& missingName,
    ::std::string const& foundNodesStr,
    ::std::string const& optionsStr
);

MCNAPI void
LogUnknownChildSchemaOption(::std::string const& childName, ::LogArea area, ::Json::Value const& childValue);

MCNAPI void eraseSchema(::HashedString const& name, ::SemVersion const& version);

MCNAPI ::Json::Value& getMemberByCaseInsensitiveName(::Json::Value& node, ::std::string_view memberName);

MCNAPI ::Json::Value const&
getMemberByCaseInsensitiveNameConst(::Json::Value const& node, ::std::string_view memberName);

MCNAPI ::std::map<::HashedString, ::std::map<::SemVersion, ::std::shared_ptr<::JsonUtil::JsonSchemaNodeBase>>>&
getSchemaMap();

#if !defined(LL_PLAT_A)
MCNAPI bool
parseItem(::std::string& outItemName, ::std::string& outItemNamespace, int& inoutItemAux, ::std::string_view inString);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool parseItem(
    ::std::string&           outItemName,
    ::std::string&           outItemNamespace,
    int&                     inoutItemAux,
    ::std::string_view const inString
);
#endif

MCNAPI bool parseItemColor(::ItemColor& outColor, ::Json::Value const& root);

MCNAPI bool parseRange(::Json::Value const& root, int& outMin, int& outMax);

MCNAPI bool parseVec2(::Vec2& outVec, ::Json::Value const& root);

MCNAPI bool parseVec3(::Vec3& outVec, ::Json::Value const& root);

MCNAPI void setDefaultPrettyName(::std::string& destPrettyName, ::HashedString const& sourceName);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_40::ChargeHeldItemGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_120::DigGoalDefinition>>& root,
    ::std::string const&
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_30::EmergeGoalDefinition>>& root,
    ::std::string const&                                                                                          name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_130::InvestigateSuspiciousLocationGoalDefinition>>& root,
    ::std::string const&                                                         name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_0::NearestAttackableTargetGoalDefinition>>& root,
    ::std::string const&                                                 name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::OfferFlowerGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::RoarGoalDefinition>>& root,
    ::std::string const&                                                                                         name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SniffGoalDefinition>>& root,
    ::std::string const&                                                                                          name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_21_110::SonicBoomGoalDefinition>>&
                         root,
    ::std::string const& name
);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_110::SwimUpForBreathGoalDefinition>>& root,
    ::std::string const&                                           name
);

MCNAPI bool parseBannerBlockType(::BannerBlockType& outType, ::Json::Value const& root);

#if !defined(LL_PLAT_S)
MCNAPI bool parseRange(::Json::Value const& root, float& outMin, float& outMax);

MCNAPI bool parseVec4(::Vec4& outVec, ::Json::Value const& root);
#endif

#if defined(LL_PLAT_C)
MCNAPI ::Json::Value patchJson(::Json::Value const& base, ::Json::Value const& patch, char terminator);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::Json::Value patchJson(::Json::Value const& base, ::Json::Value const& patch, char const terminator);

MCNAPI void buildActorGoalSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_10::WorkGoalDefinition>>& root,
    ::std::string const&                                                                                        name
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_21_130::AddRiderComponentDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<::JsonUtil::JsonSchemaObjectNode<
        ::JsonUtil::EmptyClass,
        ::SharedTypes::v1_26_40::IgnoreCannotBeAttackedDefinition>>& root
);

MCNAPI void buildActorDefinitionSchema(
    ::std::shared_ptr<
        ::JsonUtil::JsonSchemaObjectNode<::JsonUtil::EmptyClass, ::SharedTypes::v1_26_50::InteractComponentDefinition>>&
        root
);

MCNAPI void
SchemaConverterCopyJsonValue(::Json::Value& newLocation, ::Json::Value const& oldLocation, ::std::string const& field);

MCNAPI void SchemaConverterCopyJsonValueWithRename(
    ::Json::Value&       newLocation,
    ::Json::Value const& oldLocation,
    ::std::string const& field,
    ::std::string const& newName
);

MCNAPI void
SchemaConverterMoveJsonValue(::Json::Value& newLocation, ::Json::Value& oldLocation, ::std::string const& field);

MCNAPI ::std::mutex& getSchemaMapLock();

MCNAPI void unregisterSchema(::HashedString const& name, ::SemVersion const& version);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::HashedString const& ACTOR_DAMAGE_CAUSE();

MCNAPI ::HashedString const& ACTOR_DEFINITION_TRIGGER_TYPE_NAME();

MCNAPI ::HashedString const& ACTOR_FILTER_GROUP_TYPE_NAME();

MCNAPI ::HashedString const& ARRAY_TYPE_NAME();

MCNAPI ::HashedString const& BOOL_TYPE_NAME();

MCNAPI ::HashedString const& ENTITIES_TYPE_NAME();

MCNAPI ::HashedString const& ENUM_TYPE_NAME();

MCNAPI ::HashedString const& FLOAT_RANGE_TYPE_NAME();

MCNAPI ::HashedString const& FLOAT_TYPE_NAME();

MCNAPI ::HashedString const& INT_RANGE_TYPE_NAME();

MCNAPI ::HashedString const& INT_TYPE_NAME();

MCNAPI ::HashedString const& MOLANG_TYPE_NAME();

MCNAPI ::HashedString const& OBJECT_TYPE_NAME();

MCNAPI ::HashedString const& STRING_TYPE_NAME();

MCNAPI ::HashedString const& VEC2_TYPE_NAME();

MCNAPI ::HashedString const& VEC3_TYPE_NAME();

MCNAPI ::HashedString const& VEC4_TYPE_NAME();

MCNAPI ::HashedString const& VERSION_TYPE_NAME();

MCNAPI ::HashedString const& WEIGHTED_CHOICE_NAME();
// NOLINTEND

} // namespace JsonUtil
