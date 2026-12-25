#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Social { class AccountSystem; }
// clang-format on

namespace OreUI {

class AccountCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::AccountCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Social::AccountSystem>         mAccountSystem;
    ::Bedrock::PubSub::Subscription                    mSignInStatusSubscription;
    ::Bedrock::PubSub::Subscription                    mCommandSignInSubscription;
    bool                                               mSignInInFlight;
    ::OreUI::Detail::CallableImpl<void, ::std::string> mSignInToXboxLive;
    ::OreUI::Detail::CallableImpl<void>                mCancelSignInToXboxLive;
    ::OreUI::Detail::CallableImpl<void>                mSignInToPlatformNetwork;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AccountCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AccountCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AccountCommandGroup();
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
