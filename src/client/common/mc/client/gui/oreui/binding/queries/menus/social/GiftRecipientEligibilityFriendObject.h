#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPresence.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyObject.h"
#include "mc/client/social/RelationshipStatus.h"

// auto generated forward declare list
// clang-format off
namespace OreUI::Detail { class IPropertyObject; }
// clang-format on

namespace OreUI {

class GiftRecipientEligibilityFriendObject
: public ::OreUI::PropertyObject<::OreUI::GiftRecipientEligibilityFriendObject> {
public:
    // member variables
    // NOLINTBEGIN
    ::OreUI::Property<::std::string, ::std::string>                     mGamerTag;
    ::OreUI::Property<::std::string, ::std::string>                     mFriendId;
    ::OreUI::Property<::std::string, ::std::string>                     mGamerIcon;
    ::OreUI::Property<::OreUI::SocialPresence, ::OreUI::SocialPresence> mPresence;
    ::OreUI::Property<::RelationshipStatus, ::RelationshipStatus>       mFavoriteStatus;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GiftRecipientEligibilityFriendObject() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GiftRecipientEligibilityFriendObject(
        ::OreUI::Detail::IPropertyObject*,
        ::std::string const&,
        ::std::string const&,
        ::std::string const&,
        ::OreUI::SocialPresence,
        ::RelationshipStatus
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GiftRecipientEligibilityFriendObject();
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
