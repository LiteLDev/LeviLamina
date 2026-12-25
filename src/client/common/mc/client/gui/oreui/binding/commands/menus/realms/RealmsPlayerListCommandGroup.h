#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"
#include "mc/client/gui/oreui/binding/methods/CallableImpl.h"
#include "mc/client/realms/PlayerPermission.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsPlayerList; }
namespace Realms { class RealmsPlayerManagement; }
// clang-format on

namespace OreUI {

class RealmsPlayerListCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::RealmsPlayerListCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsPlayerList>                                  mRealmsPlayerList;
    ::std::shared_ptr<::Realms::RealmsPlayerManagement>                            mRealmsManagePlayer;
    ::OreUI::Detail::CallableImpl<void>                                            mPopulateMembers;
    ::OreUI::Detail::CallableImpl<void, ::std::string>                             mFetchBlockedPlayers;
    ::OreUI::Detail::CallableImpl<void>                                            mResetState;
    ::OreUI::Detail::CallableImpl<void>                                            mResetBlocklistState;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string>              mRemovePlayer;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string>              mBlockPlayer;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::std::string>              mUnblockPlayer;
    ::OreUI::Detail::CallableImpl<void, ::std::string, ::Realms::PlayerPermission> mSetDefaultPermissionLevel;
    ::OreUI::Detail::CallableImpl<void, ::std::string>                             mRemoveAllRealmMembers;
    ::OreUI::Detail::CallableImpl<void>                                            mResetManageState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsPlayerListCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsPlayerListCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsPlayerListCommandGroup();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[36]> NAME();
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
