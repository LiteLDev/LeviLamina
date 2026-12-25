#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/MovementEffectType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class MobEffectInstance;
class MobEffectPacket;
#endif
#if defined(LL_PLAT_C)
class UpdateAttributesPacket;
#endif
#if !defined(LL_PLAT_S)
class Vec3;
#endif
namespace Bedrock { template <typename T0, auto T1> class EnumSet; }
namespace History { struct EntityWithCache; }
#if !defined(LL_PLAT_S)
struct IMovementCorrection;
#endif
struct IReplayableActorInput;
#if !defined(LL_PLAT_S)
struct MovementEffectPacketPayload;
#endif
struct MovementEffectsComponent;
// clang-format on

namespace History {

// functions
// NOLINTBEGIN
MCNAPI void addMovementEffectsToEntity(
    ::History::EntityWithCache&                                              entity,
    ::MovementEffectsComponent&                                              movementEffects,
    ::Bedrock::EnumSet<::MovementEffectType, (::MovementEffectType)3> const& toSet
);

MCNAPI ::std::unique_ptr<::IReplayableActorInput> createInputStorage();

#if defined(LL_PLAT_C)
MCNAPI ::std::unique_ptr<::IMovementCorrection>
createAttributeReplay(::std::shared_ptr<::UpdateAttributesPacket> packet);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::std::unique_ptr<::IMovementCorrection> createMobEffectsReplay(
    ::MobEffectPacket const&                  mobEffectPacket,
    ::std::vector<::MobEffectInstance> const& liveMobEffects
);

MCNAPI ::std::unique_ptr<::IMovementCorrection> createPosDeltaReplay(::Vec3 const& posDelta);

MCNAPI ::std::unique_ptr<::IMovementCorrection> createMovementEffectsCorrection(
    ::MovementEffectPacketPayload     packetPayload,
    ::MovementEffectsComponent const& liveMovementEffects,
    uint64                            currentTick
);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::Bedrock::EnumSet<::MovementEffectType, (::MovementEffectType)3> const& POST_MOVEMENT_EFFECTS();

MCNAPI ::Bedrock::EnumSet<::MovementEffectType, (::MovementEffectType)3> const& PRE_MOVEMENT_EFFECTS();
// NOLINTEND

} // namespace History
