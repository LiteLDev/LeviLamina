#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class AbstractScene;
#endif
class UIEventListener;
// clang-format on

class UIEventCoordinator : public ::EventCoordinator<::UIEventListener> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UIEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void sendPoppedScreen(::AbstractScene& screen);

    MCNAPI void sendPushedScreen(::AbstractScene& screen);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
