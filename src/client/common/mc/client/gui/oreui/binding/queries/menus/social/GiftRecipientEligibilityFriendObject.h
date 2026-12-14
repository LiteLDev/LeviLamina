#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/facets/vanilla/data/SocialPresence.h"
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
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGamerTag;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mFriendId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)> mGamerIcon;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mPresence;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)> mFavoriteStatus;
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
