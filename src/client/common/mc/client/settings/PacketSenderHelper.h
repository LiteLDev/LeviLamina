#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/shared_types/legacy/Difficulty.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/level/GameType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Abilities;
#endif
class PacketSender;
#if defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
// clang-format on

namespace Settings::PacketSenderHelper {

// functions
// NOLINTBEGIN
MCNAPI void sendSettingsCommandPacket(::PacketSender& packetSender, ::std::string const& command, bool supressOutput);

#if defined(LL_PLAT_A)
MCNAPI void sendCommandsEnabledPacket(::PacketSender& packetSender, bool value);

MCNAPI void sendRequestDefaultPermissions(::PacketSender& packetSender, ::PlayerPermissionLevel value);

MCNAPI void sendRequestDefaultPermissions(
    ::PacketSender&         packetSender,
    ::ActorUniqueID         targetPlayer,
    ::PlayerPermissionLevel playerPermissions,
    ::Abilities const&      abilities
);

MCNAPI void sendSetDefaultGameTypePacket(::PacketSender& packetSender, ::GameType value);

MCNAPI void sendSetDifficultyPacket(::PacketSender& packetSender, ::SharedTypes::Legacy::Difficulty value);

MCNAPI void sendTemplateOptionsUnlockPacket(::PacketSender& packetSender);
#endif
// NOLINTEND

} // namespace Settings::PacketSenderHelper
