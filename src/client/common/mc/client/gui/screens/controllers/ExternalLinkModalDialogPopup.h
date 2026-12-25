#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class ExternalLinkModalDialogPopup : public ::MinecraftScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string const           mTitle;
    ::std::string const           mMessage;
    ::std::string const           mExternalLink;
    ::std::string const           mGoToPageText;
    ::std::string const           mSecondButtonText;
    ::std::function<void()> const mCallback;
    bool                          mDisplayedPopup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onOpen() /*override*/;

    virtual ~ExternalLinkModalDialogPopup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ExternalLinkModalDialogPopup(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      title,
        ::std::string const&                      mainMessage,
        ::std::string const&                      externalLink,
        ::std::string const&                      goToPageText,
        ::std::string const&                      secondButtonText,
        ::std::function<void()> const&            callback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExternalLinkModalDialogPopup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      title,
        ::std::string const&                      mainMessage,
        ::std::string const&                      externalLink,
        ::std::string const&                      goToPageText,
        ::std::string const&                      secondButtonText,
        ::std::function<void()> const&            callback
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
