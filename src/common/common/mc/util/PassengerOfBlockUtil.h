#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_S)
class EntityContext;
class StrictEntityContext;
#endif
struct PassengerOfBlockArguments;
#if !defined(LL_PLAT_S)
struct PassengerOfBlockComponent;
template <typename... T0> class EntityModifier;
#endif
// clang-format on

namespace PassengerOfBlockUtil {

// functions
// NOLINTBEGIN
MCNAPI void startPassengerOfBlock(::Actor& actor, bool sendPacket, ::PassengerOfBlockArguments const& arguments);

#if !defined(LL_PLAT_S)
MCNAPI bool isPassengerOfBlock(::EntityContext const& entity);

MCNAPI void stopPassengerOfBlock(
    ::StrictEntityContext const&                         entity,
    ::EntityModifier<::PassengerOfBlockComponent> const& modifier
);
#endif
// NOLINTEND

} // namespace PassengerOfBlockUtil
