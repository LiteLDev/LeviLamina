#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/realms/PlayerRoleWithActionsListData.h"
#include "mc/client/realms/FetchAllRealmsRolesAndActionsForCurrentUserState.h"
#include "mc/client/realms/PlayerPermission.h"
#include "mc/client/realms/PlayerRole.h"
#include "mc/client/realms/PlayerRoleActions.h"
#include "mc/client/realms/RolesAndPermissionsState.h"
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
    ::std::shared_ptr<::Realms::RealmsRolesAndPermissions>                                    mRolesAndPermissions;
    ::Bedrock::PubSub::Subscription                                                           mStateChangedSubscription;
    ::OreUI::Property<::Realms::RolesAndPermissionsState, ::Realms::RolesAndPermissionsState> mState;
    ::OreUI::Property<::Realms::PlayerRole, ::Realms::PlayerRole>                             mSelectedPlayerRole;
    ::OreUI::PropertyVector<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions>         mSelectedPlayerActions;
    ::OreUI::Property<::Realms::PlayerPermission, ::Realms::PlayerPermission>                 mSelectedPlayerPermission;
    ::OreUI::PropertyVector<::OreUI::PlayerRoleWithActionsListData, ::OreUI::PlayerRoleWithActionsListData>
        mCurrentUserRolesAndActionsForAllRealms;
    ::OreUI::Property<
        ::Realms::FetchAllRealmsRolesAndActionsForCurrentUserState,
        ::Realms::FetchAllRealmsRolesAndActionsForCurrentUserState>
        mFetchCurrentUserRolesAndActionsForAllRealmsState;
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
    MCNAPI static ::std::add_lvalue_reference_t<char const[38]> NAME();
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
