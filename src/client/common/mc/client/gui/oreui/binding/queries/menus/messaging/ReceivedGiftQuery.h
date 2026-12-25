#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/marketplace/ReceivedGiftStatus.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace Marketplace { class ReceivedGiftsManager; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ReceivedGiftQuery : public ::OreUI::QueryBase<::OreUI::ReceivedGiftQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::Marketplace::ReceivedGiftStatus, ::Marketplace::ReceivedGiftStatus> mGiftStatus;
    ::Bedrock::NonOwnerPointer<::Marketplace::ReceivedGiftsManager>                         mReceivedGiftsManager;
    ::Bedrock::PubSub::Subscription                                                         mGiftChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ReceivedGiftQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ReceivedGiftQuery(::OreUI::GameDependencies const& game, ::std::string const& giftId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ReceivedGiftQuery();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string const& giftId);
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
