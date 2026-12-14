#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"

// auto generated forward declare list
// clang-format off
class IClientInstance;
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
struct IGameServerShutdown;
// clang-format on

namespace OreUI {

class LeaveGameCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::LeaveGameCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::reference_wrapper<::IClientInstance>                         mClient;
    ::std::reference_wrapper<::IGameServerShutdown>                     mGameServerShutdown;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mLeaveGame;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mLeaveGameThenJoinFriendsWorld;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~LeaveGameCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LeaveGameCommandGroup(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);

    MCNAPI void leaveGame();

    MCNAPI void leaveGameThenJoinFriendsWorld(::std::string const& serverId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LeaveGameCommandGroup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const& client);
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
