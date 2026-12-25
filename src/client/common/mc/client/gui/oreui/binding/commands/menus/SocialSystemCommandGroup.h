#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Social { class ReceivedFriendRequestsList; }
namespace Social { class SocialDrawerManager; }
// clang-format on

namespace OreUI {

class SocialSystemCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::SocialSystemCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Social::SocialDrawerManager>        mSocialDrawerManager;
    ::std::shared_ptr<::Social::ReceivedFriendRequestsList> mReceivedFriendRequestsList;
    ::OreUI::Detail::CallableImpl<void, bool>               mReportIsDrawerVisible;
    ::OreUI::Detail::CallableImpl<void, bool>               mSetPollingForReceivedRequests;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SocialSystemCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SocialSystemCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SocialSystemCommandGroup();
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
