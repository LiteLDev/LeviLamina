#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/realms/PlayerInviteStatus.h"

namespace OreUI {

class InviteStatusData : public ::OreUI::PropertyObject<::OreUI::InviteStatusData> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mXuid;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InviteStatusData() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InviteStatusData(::std::string const, ::Realms::PlayerInviteStatus const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InviteStatusData();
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
