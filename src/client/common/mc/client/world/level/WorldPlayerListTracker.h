#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/world/level/WorldPlayersListListener.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class LocalPlayer;
class PlayerListEntry;
class PlayerListManager;
namespace mce { class UUID; }
struct LocalPlayerChangedConnector;
// clang-format on

namespace World {

class WorldPlayerListTracker {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<::LocalPlayer*()>               mGetCurrentLocalPlayer;
    ::Bedrock::NonOwnerPointer<::PlayerListManager> mPlayerListManager;
    ::Bedrock::PubSub::Subscription                 mLocalPlayerSubscription;
    bool                                            mLocalPlayerLoaded;
    ::std::vector<::mce::UUID>                      mPlayerList;
    double                                          mLastUpdateMs;
    double                                          mTimestampMs;
    bool                                            mIsDirtyOperation;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(40, 48)>  mListSubscribers;
    ::World::WorldPlayersListListener               mWorldPlayersListListener;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~WorldPlayerListTracker();

    virtual ::std::vector<::mce::UUID> const& getPlayerList();

    virtual ::PlayerListEntry const* getPlayerEntry(::mce::UUID const& uuid);

    virtual ::std::vector<::mce::UUID> _getCurrentLobby() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI WorldPlayerListTracker(
        ::std::function<::LocalPlayer*()> getCurrentLocalPlayer,
        ::LocalPlayerChangedConnector     localPlayerChangedConnector
    );

    MCNAPI void _init();

#if defined(LL_PLAT_C)
    MCNAPI bool _updatePlayerList();
#endif

    MCNAPI ::std::vector<::PlayerListEntry const*> getLobbyPlayerList();

#if defined(LL_PLAT_A)
    MCNAPI void refresh();

    MCNAPI ::Bedrock::PubSub::Subscription registerListener(::std::function<void()> callback);

    MCNAPI void update(double timestampMs);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WorldPlayerListTracker();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::LocalPlayer*()> getCurrentLocalPlayer,
        ::LocalPlayerChangedConnector     localPlayerChangedConnector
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
    MCNAPI ::std::vector<::mce::UUID> const& $getPlayerList();

    MCNAPI ::PlayerListEntry const* $getPlayerEntry(::mce::UUID const& uuid);

    MCNAPI ::std::vector<::mce::UUID> $_getCurrentLobby() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace World
