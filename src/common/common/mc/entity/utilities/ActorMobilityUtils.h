#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/v1_26_20/block/MaterialType.h"
#endif

// auto generated forward declare list
// clang-format off
class AABB;
class EntityContext;
class GetCollisionShapeInterface;
class IConstBlockSource;
#if defined(LL_PLAT_A)
class JumpControlComponent;
class MobEffectInstance;
#endif
class StrictEntityContext;
class Vec3;
struct AABBShapeComponent;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
#if defined(LL_PLAT_A)
struct ActorDataHorseFlagComponent;
#endif
struct ActorDataJumpDurationComponent;
struct ActorIsImmobileFlagComponent;
struct ActorIsKnockedBackOnDeathFlagComponent;
struct BlazeFlagComponent;
struct ExitFromPassengerFlagComponent;
struct HorseFlagComponent;
#if defined(LL_PLAT_A)
struct HorseStandCounterComponent;
#endif
struct LavaSlimeFlagComponent;
struct MobAllowStandSlidingFlagComponent;
#if defined(LL_PLAT_A)
struct MobEffectsComponent;
#endif
struct MobFlagComponent;
struct MobIsJumpingFlagComponent;
struct MobJumpComponent;
#if defined(LL_PLAT_A)
struct MoveInputComponent;
#endif
struct MovedOnSpawnComponent;
struct MovementAttributesComponent;
#if defined(LL_PLAT_A)
struct MovementSpeedComponent;
#endif
struct OffsetsComponent;
#if defined(LL_PLAT_A)
struct OnFireComponent;
#endif
struct OnGroundFlagComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct PlayerComponent;
struct PlayerIsSleepingFlagComponent;
#if defined(LL_PLAT_A)
struct ShulkerBulletFlagComponent;
#endif
struct StateVectorComponent;
struct StopRidingRequestComponent;
struct SubBBsComponent;
#if defined(LL_PLAT_A)
struct VanillaClientGameplayComponent;
#endif
struct VehicleComponent;
struct VehicleInputIntentComponent;
#if defined(LL_PLAT_A)
struct WitherSkullFlagComponent;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
#if defined(LL_PLAT_A)
template <typename T0> class optional_ref;
#endif
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

namespace ActorMobilityUtils {

// functions
// NOLINTBEGIN
MCNAPI bool isImmobile(
    ::StrictEntityContext const& context,
    ::ViewT<
        ::StrictEntityContext,
        ::ActorDataFlagComponent const,
        ::Optional<::ActorIsImmobileFlagComponent const>> const* actorView,
    ::ViewT<
        ::StrictEntityContext,
        ::Include<::MobFlagComponent>,
        ::MovementAttributesComponent const,
        ::ActorDataFlagComponent const,
        ::Optional<::ActorIsKnockedBackOnDeathFlagComponent const>,
        ::Optional<::MovedOnSpawnComponent const>> const* mobView,
    ::ViewT<
        ::StrictEntityContext,
        ::ActorDataFlagComponent const,
        ::Optional<::VehicleInputIntentComponent const>,
        ::Include<::OnGroundFlagComponent, ::HorseFlagComponent>,
        ::Exclude<::MobAllowStandSlidingFlagComponent, ::MobIsJumpingFlagComponent>> const*               horseView,
    ::ViewT<::StrictEntityContext, ::Include<::HorseFlagComponent>> const*                                onlyHorseView,
    ::ViewT<::StrictEntityContext, ::PlayerIsSleepingFlagComponent const, ::PlayerComponent const> const* playerView
);

MCNAPI void moveBBs(::Vec3 const& pos, ::AABBShapeComponent& aabb, ::SubBBsComponent& subBBs);

MCNAPI bool canJump(
    ::ActorDataFlagComponent const&     actorData,
    ::IConstBlockSource const&          region,
    ::StateVectorComponent const&       stateVector,
    ::AABBShapeComponent const&         aabbShape,
    ::GetCollisionShapeInterface const& collisionShape
);

MCNAPI void endJump(
    ::StrictEntityContext const&      context,
    ::StateVectorComponent const&     stateVectorComponent,
    ::ActorDataJumpDurationComponent& actorDataJumpDurationComponent,
    ::ActorDataDirtyFlagsComponent&   actorDataDirtyFlags,
    ::MobJumpComponent&               mobJumpComponent,
    ::VehicleComponent const*         vehicleComponent,
    ::ViewT<::StrictEntityContext, ::Include<::ParrotFlagComponent>, ::PassengerComponent const> const&
        parrotPassengers,
    ::EntityModifier<::ExitFromPassengerFlagComponent, ::StopRidingRequestComponent, ::MobIsJumpingFlagComponent> const&
        modifier
);

MCNAPI float getBrightness(
    ::StrictEntityContext const&                                               context,
    float                                                                      alpha,
    ::IConstBlockSource const&                                                 region,
    ::AABBShapeComponent const&                                                aabbShapeComponent,
    ::OffsetsComponent const&                                                  offsetsComponent,
    ::StateVectorComponent const&                                              stateVectorComponent,
    ::ViewT<::StrictEntityContext, ::Include<::BlazeFlagComponent>> const&     blazeView,
    ::ViewT<::StrictEntityContext, ::Include<::LavaSlimeFlagComponent>> const& lavaSlimeView
);

MCNAPI bool onHoverableBlock(::IConstBlockSource const& region, ::Vec3 const& pos, ::AABB const& aabb);

LL_PLATVAL_CA(MCAPI, MCNAPI) bool shouldApplyLava(::IConstBlockSource const& region, ::EntityContext const& entity);

MCNAPI bool shouldApplyLava(
    ::IConstBlockSource const&  region,
    ::AABBShapeComponent const& aabb,
    ::SubBBsComponent const&    subBBs,
    bool                        isImmuneToLava
);

MCNAPI void startSpinAttack(::EntityContext& entity, int riptideLevel);

#if defined(LL_PLAT_A)
MCNAPI ::Vec3 getPosFromAABB(::AABB const& aabb, float heightOffset);

MCNAPI void moveBBs(::Vec3 const& pos, ::SubBBsComponent& subBBs);

MCNAPI bool canActivateElytra(
    ::MoveInputComponent const&             moveInputComponent,
    ::VanillaClientGameplayComponent const& vanillaClientGameplayComponent,
    bool                                    isGliding,
    bool                                    isFlying
);

MCNAPI bool canDash(::ActorDataFlagComponent const& actorData);

MCNAPI bool canPowerJump(::ActorDataFlagComponent const& actorData, bool hasJumpStrength, bool isMob);

MCNAPI float getJumpEffectAmplifierValue(::std::vector<::MobEffectInstance> const& mobEffects);

MCNAPI float getJumpEffectAmplifierValue(::MobEffectsComponent const& mobEffectsComponent);

MCNAPI float getJumpPower(::JumpControlComponent const* jumpControlComponent, bool isSquid);

MCNAPI float getSpeed(
    ::MovementAttributesComponent const& movementAttributesComponent,
    ::MovementSpeedComponent const&      movementSpeedComponent,
    bool                                 isPlayer
);

MCNAPI bool hasJumpActionOverrideForVehicle(
    ::ActorDataFlagComponent const&      vehicleActorFlag,
    ::MovementAttributesComponent const& vehicleAttributes,
    bool const                           isMob
);

MCNAPI bool isGliding(::ActorDataFlagComponent const& actorData);

MCNAPI bool
isInLava(::IConstBlockSource const& region, ::AABBShapeComponent const& aabb, ::SubBBsComponent const& subBBs);

MCNAPI bool isOnFire(
    ::ActorDataFlagComponent const&     actorDataFlagComponent,
    ::OnFireComponent const*            onFireComponent,
    ::LavaSlimeFlagComponent const*     lavaSlimeFlagComponent,
    ::ShulkerBulletFlagComponent const* shulkerBulletFlagComponent,
    ::WitherSkullFlagComponent const*   witherSkullFlagComponent,
    ::BlazeFlagComponent const*         blazeFlagComponent
);

MCNAPI bool isSprinting(::ActorDataFlagComponent const& actorData);

MCNAPI bool isSwimming(::ActorDataFlagComponent const& actorData);

MCNAPI bool isUnderLiquid(
    ::Vec3 const&                         actorPos,
    ::Vec3 const&                         actorHeadPos,
    ::IConstBlockSource const&            region,
    ::SharedTypes::v1_26_20::MaterialType blockType
);

MCNAPI bool isWASDFreeCameraControlled(::ActorDataFlagComponent const& actorData);

MCNAPI void setStanding(
    ::ActorDataFlagComponent&                     synchedActorData,
    ::optional_ref<::ActorDataHorseFlagComponent> actorDataHorseFlag,
    ::ActorDataDirtyFlagsComponent&               actorDataDirtyFlags,
    bool                                          value,
    ::HorseStandCounterComponent*                 horseStandCounterComponent,
    bool                                          isServer
);
#endif
// NOLINTEND

} // namespace ActorMobilityUtils
