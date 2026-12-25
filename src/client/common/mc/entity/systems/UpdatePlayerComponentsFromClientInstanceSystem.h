#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ExternalDataInterface;
struct PlayerInputModeComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
// clang-format on

namespace UpdatePlayerComponentsFromClientInstanceSystem {

// functions
// NOLINTBEGIN
MCNAPI void _setPlayerComponents(
    ::StrictEntityContext const&,
    ::PlayerInputModeComponent&    playerInputModeComponent,
    ::ExternalDataInterface const& externalDataInterface
);

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createSystem();
#endif
// NOLINTEND

} // namespace UpdatePlayerComponentsFromClientInstanceSystem
