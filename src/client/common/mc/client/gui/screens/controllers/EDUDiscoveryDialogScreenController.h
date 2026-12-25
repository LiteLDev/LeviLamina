#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/EduDiscoveryDialogCallbacks.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/social/edu_discovery/ButtonAction.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
namespace EduDiscovery { struct Dialog; }
// clang-format on

class EduDiscoveryDialogScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::EduDiscovery::Dialog> mDialog;
    ::EduDiscoveryDialogCallbacks             mCallbacks;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduDiscoveryDialogScreenController() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI EduDiscoveryDialogScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::EduDiscoveryDialogCallbacks             callbacks
    );

    MCNAPI void _openPopup();

    MCNAPI void _performButtonAction(::EduDiscovery::ButtonAction action);

    MCNAPI bool presentIfNeeded();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduDiscoveryDialogScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MinecraftScreenModel> model, ::EduDiscoveryDialogCallbacks callbacks);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
