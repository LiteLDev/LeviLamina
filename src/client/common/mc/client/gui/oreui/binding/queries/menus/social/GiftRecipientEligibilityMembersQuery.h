#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/gui/oreui/binding/queries/menus/social/GiftRecipientEligibilityFriendObject.h"

// auto generated forward declare list
// clang-format off
class MarketplaceServicesManager;
namespace OreUI { class GameDependencies; }
namespace OreUI { class IResourceAllowList; }
// clang-format on

namespace OreUI {

class GiftRecipientEligibilityMembersQuery : public ::OreUI::QueryBase<::OreUI::GiftRecipientEligibilityMembersQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::MarketplaceServicesManager& mMarketplaceServicesManager;
    ::OreUI::IResourceAllowList&  mResourceAllowList;
    ::OreUI::
        PropertyVector<::OreUI::GiftRecipientEligibilityFriendObject, ::OreUI::GiftRecipientEligibilityFriendObject>
            mMembers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~GiftRecipientEligibilityMembersQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GiftRecipientEligibilityMembersQuery(::OreUI::GameDependencies const& game);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GiftRecipientEligibilityMembersQuery& operator=(GiftRecipientEligibilityMembersQuery const&);
    GiftRecipientEligibilityMembersQuery();
    GiftRecipientEligibilityMembersQuery(GiftRecipientEligibilityMembersQuery const&);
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

    MCNAPI static void** $vftableForPropertyObject();
#endif
    // NOLINTEND
};

} // namespace OreUI
