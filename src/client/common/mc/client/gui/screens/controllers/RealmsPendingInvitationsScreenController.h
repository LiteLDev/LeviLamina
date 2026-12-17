#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/MainMenuScreenController.h"

// auto generated forward declare list
// clang-format off
class MainMenuScreenModel;
class UIPropertyBag;
namespace Invites { struct Invite; }
// clang-format on

class RealmsPendingInvitationsScreenController : public ::MainMenuScreenController {
public:
    // RealmsPendingInvitationsScreenController inner types define
    using InviteList = ::std::vector<::Invites::Invite>;

public:
    // member variables
    // NOLINTBEGIN
    bool                                    mDirty;
    ::std::vector<::Invites::Invite>        mPendingInvitesList;
    bool                                    mPendingAsyncOperation;
    ::std::chrono::steady_clock::time_point mLastUpdate;
    bool                                    mHasPendingInvites;
    bool                                    mShowOnlyFriendInvites;
    int                                     mFriendInvites;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsPendingInvitationsScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    RealmsPendingInvitationsScreenController(::std::shared_ptr<::MainMenuScreenModel> model, bool hasPendingInvites);

#if defined(LL_PLAT_A)
    MCNAPI void _checkAllInvitesHandled(int triggeringInvite);
#endif

    MCNAPI void _fetchPendingInvites();

    MCNAPI ::ui::ViewRequest _handleInvitationDecline(::UIPropertyBag* bag);

    MCNAPI void _registerBindings();

#if defined(LL_PLAT_A)
    MCNAPI void _registerEventHandlers();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsPendingInvitationsScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::MainMenuScreenModel> model, bool hasPendingInvites);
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
    MCNAPI static void** $vftableForEnableNonOwnerReferences();

#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForScreenController();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
