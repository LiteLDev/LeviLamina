#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class ISubscriptionStateManager;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class ActiveSubscriptionQuery : public ::OreUI::QueryBase<::OreUI::ActiveSubscriptionQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::ISubscriptionStateManager>   mSubscriptionStateManager;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mHasActiveSubscription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mExpirationDate;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mSku;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mStoreId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mLocalizedMarketplaceDisplayString;
    ::Bedrock::PubSub::Subscription                  mSubscriptionDataChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ActiveSubscriptionQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ActiveSubscriptionQuery(::OreUI::GameDependencies const& game, ::std::string friendlyId);

    MCNAPI void _refresh(::std::string const& friendlyId);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActiveSubscriptionQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[38]> NAME();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::OreUI::GameDependencies const& game, ::std::string friendlyId);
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
