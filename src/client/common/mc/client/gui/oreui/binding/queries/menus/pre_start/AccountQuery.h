#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/queries/menus/pre_start/QRCode.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
namespace Social { class AccountSystem; }
// clang-format on

namespace OreUI {

class AccountQuery : public ::OreUI::QueryBase<::OreUI::AccountQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::OreUI::IResourceAllowList>      mResourceAllowList;
    ::std::shared_ptr<::Social::AccountSystem>                      mAccountSystem;
    ::std::optional<::OreUI::QRCode>                                mQRCode;
    ::OreUI::Property<bool, bool>                                   mIsSignInInProgress;
    ::OreUI::Property<::std::optional<bool>, ::std::optional<bool>> mIsNewAccount;
    ::Bedrock::PubSub::Subscription                                 mAccountSubscription;
    ::Bedrock::PubSub::Subscription                                 mStateSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AccountQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AccountQuery(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const&);

    MCNAPI void _updateData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AccountQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::OreUI::ClientDependencies const&);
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

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
