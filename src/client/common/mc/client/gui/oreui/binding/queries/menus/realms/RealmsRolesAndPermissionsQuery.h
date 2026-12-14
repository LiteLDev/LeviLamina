#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsRolesAndPermissions; }
// clang-format on

namespace OreUI {

class RealmsRolesAndPermissionsQuery : public ::OreUI::QueryBase<::OreUI::RealmsRolesAndPermissionsQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsRolesAndPermissions> mRolesAndPermissions;
    ::Bedrock::PubSub::Subscription                        mStateChangedSubscription;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>       mState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>       mSelectedPlayerRole;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>       mSelectedPlayerActions;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>       mSelectedPlayerPermission;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>       mCurrentUserRolesAndActionsForAllRealms;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>       mFetchCurrentUserRolesAndActionsForAllRealmsState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsRolesAndPermissionsQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsRolesAndPermissionsQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _updateState();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsRolesAndPermissionsQuery();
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
