#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/MinecraftScreenController.h"

// auto generated forward declare list
// clang-format off
class MinecraftScreenModel;
class PlatformMultiplayerRestrictions;
// clang-format on

class AcceptDeclineInvitationScreenController : public ::MinecraftScreenController {
public:
    // AcceptDeclineInvitationScreenController inner types define
    enum class AcceptDeclineInvitationState : uchar {
        DisplayAcceptDeclineModal           = 0,
        WaitingForAcceptDeclineModalResult  = 1,
        CheckPlatformMultiplayerRestriction = 2,
        WaitingForPlatformUpsellResult      = 3,
        WaitingForPlatformRestrictionResult = 4,
        SendResult                          = 5,
        Exit                                = 6,
        Complete                            = 7,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                           mTitle;
    ::std::string                                                           mSubtitle;
    ::std::function<void(bool, bool)>                                       mCallback;
    ::AcceptDeclineInvitationScreenController::AcceptDeclineInvitationState mState;
    bool                                                                    mAcceptDeclineModalAccepted;
    bool                                                                    mAcceptDeclineModalCancelled;
    ::std::unique_ptr<::PlatformMultiplayerRestrictions>                    mPlatformMultiplayerRestrictions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AcceptDeclineInvitationScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const
        /*override*/;

    virtual ::std::string getAdditionalScreenInfo() const /*override*/;

    virtual ::std::string getTelemetryOverride() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AcceptDeclineInvitationScreenController(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      title,
        ::std::string const&                      subtitle,
        ::std::function<void(bool, bool)>         callback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AcceptDeclineInvitationScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::MinecraftScreenModel> model,
        ::std::string const&                      title,
        ::std::string const&                      subtitle,
        ::std::function<void(bool, bool)>         callback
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
    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI void $addEventProperties(::std::unordered_map<::std::string, ::std::string>& eventProperties) const;

    MCNAPI ::std::string $getAdditionalScreenInfo() const;

    MCNAPI ::std::string $getTelemetryOverride() const;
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
