#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/player/AbilitiesIndex.h"
#endif

// auto generated forward declare list
// clang-format off
class Abilities;
// clang-format on

struct RequestPermissionsPacketPayload {
public:
    // RequestPermissionsPacketPayload inner types define
    enum class CustomPermissions : ushort {
        Build            = 1 << 0,
        Mine             = 1 << 1,
        DoorsAndSwitches = 1 << 2,
        OpenContainers   = 1 << 3,
        AttackPlayers    = 1 << 4,
        AttackMobs       = 1 << 5,
        OperatorCommands = 1 << 6,
        Teleport         = 1 << 7,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID         mTargetPlayerId;
    ::PlayerPermissionLevel mPlayerPermissions;
    ushort                  mCustomPermissionFlags;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RequestPermissionsPacketPayload(::PlayerPermissionLevel playerPermissions);

    MCNAPI RequestPermissionsPacketPayload(
        ::ActorUniqueID         targetPlayer,
        ::PlayerPermissionLevel playerPermissions,
        ::Abilities const&      abilities
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _setFromAbilities(::Abilities const& abilities);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool getCustomAbilityValue(::AbilitiesIndex ability) const;

    MCNAPI ::PlayerPermissionLevel getPlayerPermissions() const;

    MCNAPI ::ActorUniqueID getTargetPlayerId() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RequestPermissionsPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit RequestPermissionsPacketPayload(::PlayerPermissionLevel playerPermissions);

    RequestPermissionsPacketPayload(
        ::ActorUniqueID         targetPlayer,
        ::PlayerPermissionLevel playerPermissions,
        ::Abilities const&      abilities
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PlayerPermissionLevel playerPermissions);

    MCNAPI void*
    $constructor(::ActorUniqueID targetPlayer, ::PlayerPermissionLevel playerPermissions, ::Abilities const& abilities);
#endif
    // NOLINTEND
};
