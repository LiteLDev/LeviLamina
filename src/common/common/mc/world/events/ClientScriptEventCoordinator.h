#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/events/EventCoordinator.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ClientScriptEventListener;
#endif
// clang-format on

#if defined(LL_PLAT_S)
class ClientScriptEventCoordinator
#else
class ClientScriptEventCoordinator : public ::EventCoordinator<::ClientScriptEventListener>
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ClientScriptEventCoordinator() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
