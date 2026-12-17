#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/deps/core/threading/TaskGroup.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
namespace mce { class UUID; }
struct ActorUniqueID;
struct PlayerListInfo;
// clang-format on

class UserDataScreenController : public ::ClientInstanceScreenController {
public:
    // member variables
    // NOLINTBEGIN
    ::TaskGroup                     mTaskGroup;
    ::std::atomic<bool>             mDirty;
    bool                            mCanInvite;
    ::std::vector<::PlayerListInfo> mPlayerList;
    ::std::vector<::mce::UUID>      mPlayerLobbyList;
    ::std::vector<::std::string>    mXuidList;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~UserDataScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit UserDataScreenController(::std::shared_ptr<::ClientInstanceScreenModel> model);

    MCNAPI void _updatePlayerList();

    MCNAPI ::PlayerListInfo getLocalPlayer() const;

    MCNAPI ::PlayerListInfo getPlayerByAUID(::ActorUniqueID auid) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::PlayerListInfo> const& getPlayerList();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UserDataScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model);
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

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);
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
