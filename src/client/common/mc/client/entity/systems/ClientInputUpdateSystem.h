#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct ActorDataDirtyFlagsComponent;
struct ActorDataFlagComponent;
struct ClientInputLockComponent;
struct MobEffectsComponent;
struct MoveInputComponent;
struct MovementAbilitiesComponent;
struct PassengerComponent;
struct RawMoveInputComponent;
struct ShouldStopEmotingRequestComponent;
struct SneakingComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VanillaClientGameplayComponent;
struct WasInWaterFlagComponent;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

class ClientInputUpdateSystem {
public:
    // ClientInputUpdateSystem inner types define
    enum class LookDirection : schar {
        Up    = 1,
        Down  = 0,
        Left  = 4,
        Right = 5,
        Count = 4,
    };

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uchar _getLookBitmask(::ClientInputUpdateSystem::LookDirection lookDir);

    MCNAPI static uchar _getLookBitmask(
        ::ClientInputUpdateSystem::LookDirection firstDir,
        ::ClientInputUpdateSystem::LookDirection secondDir
    );

    MCNAPI static ::TickingSystemWithInfo create();
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void extractRawHIDInput(
        ::MovementAbilitiesComponent const&         abilities,
        ::MoveInputComponent const&                 moveInput,
        ::ActorDataFlagComponent const&             synchedActorData,
        ::RawMoveInputComponent&                    rawMoveInput,
        ::Optional<::SneakingComponent const>       sneaking,
        ::Optional<::WasInWaterFlagComponent const> isInWater
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    static void inputHandlerUpdatePlayerState(
        ::MovementAbilitiesComponent const&         abilities,
        ::MobEffectsComponent const&                mobEffects,
        ::ActorDataFlagComponent const&             synchedActorData,
        ::ActorOwnerComponent&                      actorOwner,
        ::MoveInputComponent&                       moveInput,
        ::Optional<::PassengerComponent const>      isRiding,
        ::Optional<::WasInWaterFlagComponent const> isInWater
    );

    MCNAPI static void updateStopEmotingRequest(
        ::StrictEntityContext const&                                 entity,
        ::RawMoveInputComponent const&                               rawMoveInput,
        ::ActorDataFlagComponent&                                    actorDataFlag,
        ::ActorDataDirtyFlagsComponent&                              actorDataDirtyFlags,
        ::ClientInputLockComponent&                                  clientInputLock,
        ::VanillaClientGameplayComponent&                            vanillaClientGameplay,
        ::EntityModifier<::ShouldStopEmotingRequestComponent> const& modifier
    );
    // NOLINTEND
};
