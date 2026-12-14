#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/queries/menus/realms/RealmsManageMembersState.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsPlayerList; }
namespace Realms { class RealmsPlayerManagement; }
// clang-format on

namespace OreUI {

class RealmsPlayerListQuery : public ::OreUI::QueryBase<::OreUI::RealmsPlayerListQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsPlayerList>       mRealmsPlayerList;
    ::std::shared_ptr<::Realms::RealmsPlayerManagement> mRealmsManagePlayer;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>    mPlayerList;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>    mBlockedPlayers;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>    mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>    mBlocklistState;
    ::OreUI::RealmsManageMembersState                   mManageMembersState;
    ::Bedrock::PubSub::Subscription                     mPlayerListChangedSubscription;
    ::Bedrock::PubSub::Subscription                     mBlockedPlayerListChangedSubscription;
    ::Bedrock::PubSub::Subscription                     mRealmPlayerManagementSubscriber;
    ::Bedrock::PubSub::Subscription                     mRealmPlayerManagementActionSubscriber;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsPlayerListQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsPlayerListQuery(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsPlayerListQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[29]> NAME();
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
