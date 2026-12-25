#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/client/realms/PlayerPermission.h"
#include "mc/client/realms/PlayerRole.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsRolesAndPermissions; }
// clang-format on

namespace OreUI {

class RealmsRolesAndPermissionsCommandGroup
: public ::OreUI::CommandGroupBase<::OreUI::RealmsRolesAndPermissionsCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsRolesAndPermissions> mRolesAndPermissions;
    ::OreUI::Detail::CallableImpl<void, ::std::string>     mInitRolesAndActions;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerRole, ::Realms::PlayerPermission>
                                                                                   mInitRealmsPlayerRoleAndPermission;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerRole>       mSetPlayerRole;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string>              mSavePlayerRole;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerPermission> mSetPlayerPermission;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string>              mSavePlayerPermission;
    ::OreUI::Detail::CallableImpl<void>                                            mResetState;
    ::OreUI::Detail::CallableImpl<void>                                            mRefreshUserRolesAndActions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsRolesAndPermissionsCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsRolesAndPermissionsCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsRolesAndPermissionsCommandGroup();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[45]> NAME();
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
