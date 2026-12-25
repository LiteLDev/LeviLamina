#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/realms/PlayerRole.h"
#include "mc/client/realms/PlayerRoleActions.h"

// auto generated forward declare list
// clang-format off
namespace Realms { struct PlayerRoleWithActionsList; }
// clang-format on

namespace OreUI {

class PlayerRoleWithActionsListData : public ::OreUI::PropertyObject<::OreUI::PlayerRoleWithActionsListData> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                                   mRealmId;
    ::OreUI::Property<::Realms::PlayerRole, ::Realms::PlayerRole>                     mRole;
    ::OreUI::PropertyVector<::Realms::PlayerRoleActions, ::Realms::PlayerRoleActions> mActions;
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
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI
