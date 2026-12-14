#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/MobEffectPacketPayload.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
class EntityContext;
class MobEffectInstance;
class MobEffectPacket;
// clang-format on

namespace MobEffectPacketUtils {

// functions
// NOLINTBEGIN
MCNAPI ::std::optional<::MobEffectPacket> createPacket(
    ::MobEffectPacketPayload::Event eventType,
    ::MobEffectInstance const&      effect,
    ::EntityContext const&          sourceEntity
);

#if !defined(LL_PLAT_S)
MCNAPI void applyPacket(::Actor& actor, ::MobEffectPacket const& packet);
#endif
// NOLINTEND

} // namespace MobEffectPacketUtils
