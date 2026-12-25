#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
#include "mc/client/gui/oreui/binding/properties/PropertyVector.h"
#include "mc/client/store/MarketplaceSearchDropdown.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"

// auto generated forward declare list
// clang-format off
class MarketplaceSearchState;
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class MarketplaceSearchSelectionQuery : public ::OreUI::QueryBase<::OreUI::MarketplaceSearchSelectionQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NotNullNonOwnerPtr<::MarketplaceSearchState>                     mSearchState;
    ::OreUI::Property<int, int>                                                 mSelectedSortId;
    ::OreUI::PropertyVector<::std::string, ::std::string>                       mSelectedFilterTags;
    ::OreUI::PropertyVector<::std::string, ::std::string>                       mAppliedFilterTags;
    ::OreUI::Property<uint, uint>                                               mSelectedFilterCount;
    ::OreUI::Property<bool, bool>                                               mHasUnappliedFilterChanges;
    ::OreUI::Property<::MarketplaceSearchDropdown, ::MarketplaceSearchDropdown> mExpandedDropdown;
    ::Bedrock::PubSub::Subscription                                             mSelectionChangedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MarketplaceSearchSelectionQuery() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit MarketplaceSearchSelectionQuery(::OreUI::GameDependencies const& game);

    MCNAPI void _update();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MarketplaceSearchSelectionQuery();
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
