#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/CommandGroupBase.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { class GameDependencies; }
namespace Realms { class RealmsPlayerList; }
// clang-format on

namespace OreUI {

class RealmsInviteCommandGroup : public ::OreUI::CommandGroupBase<::OreUI::RealmsInviteCommandGroup> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Realms::RealmsPlayerList>                       mPlayerListManager;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(144, 168)> mFetchInvitedPlayers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RealmsInviteCommandGroup() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RealmsInviteCommandGroup(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsInviteCommandGroup();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::add_lvalue_reference_t<char const[]> NAME();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::add_lvalue_reference_t<char const[32]> NAME();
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
#endif
    // NOLINTEND
};

} // namespace OreUI
