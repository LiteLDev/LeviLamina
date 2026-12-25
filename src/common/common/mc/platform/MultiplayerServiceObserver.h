#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/Observer.h"

// auto generated forward declare list
// clang-format off
namespace Core { class SingleThreadedLock; }
namespace Social { struct Nonce; }
namespace Social { struct OnlineId; }
namespace mce { class UUID; }
// clang-format on

namespace Social {

class MultiplayerServiceObserver
: public ::Core::Observer<::Social::MultiplayerServiceObserver, ::Core::SingleThreadedLock> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void onInvalidPlayerJoinedLobby(::mce::UUID const& uuid, ::std::string const& xuid);

    virtual void onUserDisconnectedBecauseConcurrentLogin(::std::string const&);

    virtual void onPlayerJoinedLobby(::Social::OnlineId const& player, ::Social::Nonce const& nonce);

    virtual void onPlayerLeftLobby(::Social::OnlineId const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $onInvalidPlayerJoinedLobby(::mce::UUID const& uuid, ::std::string const& xuid);
#endif

    MCNAPI void $onUserDisconnectedBecauseConcurrentLogin(::std::string const&);

#if !defined(LL_PLAT_S)
    MCNAPI void $onPlayerJoinedLobby(::Social::OnlineId const& player, ::Social::Nonce const& nonce);

    MCNAPI void $onPlayerLeftLobby(::Social::OnlineId const&);
#endif
    // NOLINTEND
};

} // namespace Social
