#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"
#include "mc/social/EduDedicatedServerDetails.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
// clang-format on

class EduPasscodeEntryScreenController : public ::MinecraftScreenController {
public:
    // EduPasscodeEntryScreenController inner types define
    using OnConfirmPasscode = ::std::function<void(::Social::EduDedicatedServerDetails const&, ::std::string const&)>;

public:
    // member variables
    // NOLINTBEGIN
    int                                                                                     mPrevCaretPosition;
    ::std::string                                                                           mPasscode;
    ::std::string                                                                           mDisplayedPasscode;
    bool                                                                                    mHidePasscode;
    bool                                                                                    mShowPasscodeTooltip;
    ::Social::EduDedicatedServerDetails                                                     mServerDetails;
    ::std::function<void(::Social::EduDedicatedServerDetails const&, ::std::string const&)> mOnConfirmPasscode;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~EduPasscodeEntryScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EduPasscodeEntryScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>                                               model,
        ::std::function<void(::Social::EduDedicatedServerDetails const&, ::std::string const&)> onConfirmPasscode
    );

    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();

    MCNAPI void setServerDetails(::Social::EduDedicatedServerDetails const& details);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    EduPasscodeEntryScreenController(
        ::std::shared_ptr<::MinecraftScreenModel>                                               model,
        ::std::function<void(::Social::EduDedicatedServerDetails const&, ::std::string const&)> onConfirmPasscode
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EduPasscodeEntryScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel>                                               model,
        ::std::function<void(::Social::EduDedicatedServerDetails const&, ::std::string const&)> onConfirmPasscode
    );
#endif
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
    MCNAPI ::ui::DirtyFlag $tick();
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
