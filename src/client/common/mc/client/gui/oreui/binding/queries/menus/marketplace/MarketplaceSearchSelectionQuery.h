#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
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
    ::Bedrock::NotNullNonOwnerPtr<::MarketplaceSearchState> mSearchState;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>        mSelectedSortId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>        mSelectedFilterTags;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(104, 120)>        mAppliedFilterTags;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>        mSelectedFilterCount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>        mHasUnappliedFilterChanges;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>        mExpandedDropdown;
    ::Bedrock::PubSub::Subscription                         mSelectionChangedSubscription;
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
