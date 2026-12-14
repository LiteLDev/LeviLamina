#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct PlayerRoleWithActionsList; }
// clang-format on

namespace OreUI {

class PlayerRoleWithActionsListData : public ::OreUI::PropertyObject<::OreUI::PlayerRoleWithActionsListData> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mRealmId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mRole;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)> mActions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerRoleWithActionsListData() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlayerRoleWithActionsListData(::Realms::PlayerRoleWithActionsList const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerRoleWithActionsListData();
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
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
