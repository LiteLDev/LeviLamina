#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Social { class MultiplayerServiceManager; }
// clang-format on

namespace OreUI {

class GameInviteCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::GameInviteCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Social::MultiplayerServiceManager> mMultiplayerService;
    ::OreUI::Detail::CallableImpl<void, ::std::vector<::std::string>>  mInviteXboxPlayers;
    ::OreUI::Detail::CallableImpl<void, ::std::vector<::std::string>>  mInvitePlatformPlayers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GameInviteCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GameInviteCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameInviteCommandGroup();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game);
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
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace OreUI
