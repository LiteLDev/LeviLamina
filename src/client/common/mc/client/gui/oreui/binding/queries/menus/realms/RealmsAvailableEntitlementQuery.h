#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsEntitlementManager; }
// clang-format on

namespace OreUI {

class RealmsAvailableEntitlementQuery : public ::OreUI::QueryBase<::OreUI::RealmsAvailableEntitlementQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::Realms::RealmsEntitlementManager> mRealmsEntitlementManager;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                  mHasAvailableRealmsCoreEntitlement;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                  mHasAvailableRealmsPlusEntitlement;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                  mHasAvailableRealmsProEntitlement;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>                  mNextUnusedRealmsEntitlement;
    ::Bedrock::PubSub::Subscription                                   mEntitlementsChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsAvailableEntitlementQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsAvailableEntitlementQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _onEntitlementsChanged();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsAvailableEntitlementQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[53]> NAME();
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
