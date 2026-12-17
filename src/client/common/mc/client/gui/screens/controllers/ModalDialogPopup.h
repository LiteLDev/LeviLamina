#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonMode.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class ModalDialogPopup : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const               messageOverride;
    ::std::string const               message;
    ::std::function<void(bool)> const mCallback;
    ::std::string const               mTitle;
    ::ModalScreenButtonMode           mButtonMode;
    bool                              mDisplayedPopup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ModalDialogPopup() /*override*/;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ModalDialogPopup(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      mainMessage,
        ::std::string const&                      overrideMessage,
        ::std::function<void(bool)>               callback,
        ::std::string const&                      title,
        ::ModalScreenButtonMode                   buttonMode
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ModalDialogPopup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      mainMessage,
        ::std::string const&                      overrideMessage,
        ::std::function<void(bool)>               callback,
        ::std::string const&                      title,
        ::ModalScreenButtonMode                   buttonMode
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $onOpen();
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
