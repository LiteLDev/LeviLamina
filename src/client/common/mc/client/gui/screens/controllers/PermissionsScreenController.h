#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/client/gui/screens/controllers/ModalScreenButtonId.h"
#include "mc/client/gui/screens/controllers/ScreenExitBehavior.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/actor/player/LayeredAbilities.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class UserDataScreenController;
namespace Json { class Value; }
// clang-format on

class PermissionsScreenController : public ::ClientInstanceScreenController {
public:
    // member variables
    // NOLINTBEGIN
    bool                                        mEduPermissionsPopupActive;
    bool                                        mPermissionDropdownActive;
    ::LayeredAbilities                          mStartAbilityCache;
    ::LayeredAbilities                          mAbilities;
    ::ActorUniqueID                             mDefaultPlayerId;
    uint64                                      mSelectedPlayerIndex;
    bool                                        mCanEdit;
    bool                                        mPlayerListInitialized;
    bool                                        mContentAreaActive;
    ::std::vector<::std::string>                mPermissionNames;
    ::std::vector<::ActorUniqueID>              mClientIds;
    ::std::weak_ptr<::UserDataScreenController> mUserDataScreenController;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PermissionsScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onLeave() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PermissionsScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::ActorUniqueID                                defaultPlayerId,
        ::std::weak_ptr<::UserDataScreenController>    userDataScreenController,
        ::ScreenExitBehavior                           exitBehavior
    );

    MCNAPI void _closeEduPermissionsPopup();

    MCNAPI void _confirmationDeoppingOtherDialog(::std::function<void(::ModalScreenButtonId)> callback);

    MCNAPI void _confirmationDeoppingSelfDialog(::std::function<void(::ModalScreenButtonId)> callback);

    MCNAPI void _confirmationNoCheatsDialog(::std::function<void(::ModalScreenButtonId)> callback);

    MCNAPI void _decidePermissions();

    MCNAPI void _evaluateCanEdit();

    MCNAPI bool _isLocalPlayerSelected() const;

    MCNAPI bool _isNonXboxLivePlayerSelected() const;

    MCNAPI void _populateClientIds();

#if defined(LL_PLAT_A)
    MCNAPI void _registerBindings();

    MCNAPI void _registerEventHandlers();

    MCNAPI void _registerSubControllers();
#endif

    MCNAPI void _setCurrentPermissionLevel(::PlayerPermissionLevel permissionLevel, bool checkDefaultCustomAbilities);

    MCNAPI void _syncAbilities();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PermissionsScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::ActorUniqueID                                defaultPlayerId,
        ::std::weak_ptr<::UserDataScreenController>    userDataScreenController,
        ::ScreenExitBehavior                           exitBehavior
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

    MCNAPI ::ui::DirtyFlag $tick();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $onLeave();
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
