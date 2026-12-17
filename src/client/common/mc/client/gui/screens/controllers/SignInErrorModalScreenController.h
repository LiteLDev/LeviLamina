#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class SignInErrorModalScreenController : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string           mErrorMessage;
    ::std::function<void()> mOnDismiss;
    bool                    mDisplayedPopup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SignInErrorModalScreenController() /*override*/;

    virtual void onOpen() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SignInErrorModalScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string                             errorMessage,
        ::std::function<void()>                   onDismiss
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SignInErrorModalScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string                             errorMessage,
        ::std::function<void()>                   onDismiss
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
