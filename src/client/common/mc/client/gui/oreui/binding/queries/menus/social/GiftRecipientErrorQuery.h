#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/marketplace/GiftRecipientErrorState.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Marketplace { class GiftingFriendsManager; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class GiftRecipientErrorQuery : public ::OreUI::QueryBase<::OreUI::GiftRecipientErrorQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Marketplace::GiftingFriendsManager> mGiftingFriendsManager;
    ::OreUI::Property<::Marketplace::GiftRecipientErrorState, ::Marketplace::GiftRecipientErrorState> mErrorState;
    ::OreUI::Property<::std::string, ::std::string>                                                   mMessage;
    ::Bedrock::PubSub::Subscription mErrorChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GiftRecipientErrorQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GiftRecipientErrorQuery(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GiftRecipientErrorQuery();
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

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
