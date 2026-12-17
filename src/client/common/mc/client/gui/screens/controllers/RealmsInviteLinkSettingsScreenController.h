#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/screens/controllers/SettingsScreenControllerBase.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class TaskGroup;
namespace Realms { struct InviteLink; }
namespace Realms { struct World; }
// clang-format on

class RealmsInviteLinkSettingsScreenController : public ::SettingsScreenControllerBase {
public:
    // RealmsInviteLinkSettingsScreenController inner types define
    enum class ExpirationDuration : int {
        Unset      = 0,
        Never      = 1,
        HalfHour   = 2,
        Hour       = 3,
        QuarterDay = 4,
        HalfDay    = 5,
        Day        = 6,
        Week       = 7,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(608, 720)>               mWorld;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(120, 152)>               mInviteLink;
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration mPendingExpirationDuration;
    ::RealmsInviteLinkSettingsScreenController::ExpirationDuration mExpirationDuration;
    bool                                                           mReadyForCopy;
    bool                                                           mRefreshScreen;
    ::std::unique_ptr<::TaskGroup>                                 mTaskGroup;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsInviteLinkSettingsScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual bool _doesScreenHaveExitBehavior() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _displayLinkErrorModal(::std::string const& title, ::std::string const& body);

    MCNAPI void _updateInviteLink(::Realms::InviteLink tempLink);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RealmsInviteLinkSettingsScreenController(
        ::std::shared_ptr<::MainMenuScreenModel>,
        ::Realms::World const&,
        ::Realms::InviteLink const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsInviteLinkSettingsScreenController();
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

    MCNAPI bool $_doesScreenHaveExitBehavior() const;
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
