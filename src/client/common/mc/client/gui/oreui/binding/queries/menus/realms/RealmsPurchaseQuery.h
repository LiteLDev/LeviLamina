#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsPurchase; }
// clang-format on

namespace OreUI {

class RealmsPurchaseQuery : public ::OreUI::QueryBase<::OreUI::RealmsPurchaseQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Realms::RealmsPurchase>        mRealmsPurchase;
    ::Bedrock::PubSub::Subscription                  mStateChangedSubscription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mFailureReason;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPurchaseDisabledDueToStoreVersion;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsPurchaseQuery() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsPurchaseQuery(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsPurchaseQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[49]> NAME();
#endif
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
