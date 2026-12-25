#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/models/ClientInstanceScreenModel.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Realms { struct RealmId; }
#endif
// clang-format on

class PauseScreenModel : public ::ClientInstanceScreenModel {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PauseScreenModel() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void
    fireClubsOpenFeedScreenEvent(::Realms::RealmId const realmId, ::std::string const& clubId, int unreadPosts);
#endif

    MCNAPI void fireFriendsDrawerOpenedEvent();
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

    MCNAPI static void** $vftableForIDlcBatcher();
#endif
    // NOLINTEND
};
