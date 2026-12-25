#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/gui/oreui/binding/properties/menus/SocialPlayerObject.h"

// auto generated forward declare list
// clang-format off
namespace OreUI { struct SocialPlayerData; }
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class PartyReceivedInviteObject : public ::OreUI::PropertyObject<::OreUI::PartyReceivedInviteObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::SocialPlayerObject                     mInviter;
    ::OreUI::Property<::std::string, ::std::string> mPartyId;
    ::OreUI::Property<::std::string, ::std::string> mConnectionString;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PartyReceivedInviteObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PartyReceivedInviteObject(
        ::std::string,
        ::OreUI::Detail::IPropertyObject*,
        ::OreUI::SocialPlayerData const&,
        ::std::string const&,
        ::std::string const&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartyReceivedInviteObject();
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
