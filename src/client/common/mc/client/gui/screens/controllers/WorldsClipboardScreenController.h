#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"
#include "mc/client/gui/screens/controllers/WorldsClipboardCallbacks.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
// clang-format on

class WorldsClipboardScreenController : public ::MainMenuScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::WorldsClipboardCallbacks mScreenCallbacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldsClipboardScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit WorldsClipboardScreenController(::std::shared_ptr<::MainMenuScreenModel> model);

#if defined(LL_PLAT_A)
    MCNAPI void _registerEventHandlers();

    MCNAPI void setCallbacks(::WorldsClipboardCallbacks callbacks);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldsClipboardScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MainMenuScreenModel> model);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
