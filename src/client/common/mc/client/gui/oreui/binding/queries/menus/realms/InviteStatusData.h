#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/realms/PlayerInviteStatus.h"

namespace OreUI {

class InviteStatusData : public ::OreUI::PropertyObject<::OreUI::InviteStatusData> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                               mXuid;
    ::OreUI::Property<::Realms::PlayerInviteStatus, ::Realms::PlayerInviteStatus> mStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InviteStatusData() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    InviteStatusData(::std::string, ::Realms::PlayerInviteStatus const&);
#endif

#if defined(LL_PLAT_A)
    InviteStatusData(::std::string const, ::Realms::PlayerInviteStatus const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InviteStatusData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
