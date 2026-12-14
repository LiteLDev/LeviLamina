#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/EduExternalLinkResourceUriState.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class EduExternalLinkScreenController : public ::MinecraftScreenController {
public:
    // EduExternalLinkScreenController inner types declare
    // clang-format off
    struct Capabilities;
    // clang-format on

    // EduExternalLinkScreenController inner types define
    struct Capabilities {
    public:
        // member variables
        // NOLINTBEGIN
        bool mExternalLinkEnabled;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::EduExternalLinkScreenController::Capabilities mCapabilities;
    ::EduExternalLinkResourceUriState               mResourceUriState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual ~EduExternalLinkScreenController() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EduExternalLinkScreenController(::std::shared_ptr<::MinecraftScreenModel> model);

    MCNAPI void _registerBindings();

    MCNAPI void _updateResourceUriState();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduExternalLinkScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel> model);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);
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
