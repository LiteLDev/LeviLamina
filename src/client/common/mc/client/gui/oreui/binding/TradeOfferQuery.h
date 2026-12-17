#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"

// auto generated forward declare list
// clang-format off
namespace GameplayUI { struct GameplayUIContext; }
namespace OreUI { class ClientDependencies; }
namespace OreUI { class GameDependencies; }
// clang-format on

namespace OreUI {

class TradeOfferQuery : public ::OreUI::QueryBase<::OreUI::TradeOfferQuery> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mIsOutOfUses;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mBuyAItemName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mBuyBItemName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mSellItemName;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mBuyAItemAmount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mBuyBItemAmount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mSellItemAmount;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mBuyAItemId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mBuyBItemId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(168, 200)>               mSellItemId;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mHasSecondaryBuyItem;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mPlayerHasItemsForTrade;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(152, 176)>               mIsSelectedTrade;
    int                                                            mTradeTier;
    int                                                            mTradeIndex;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUI::GameplayUIContext> mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(double time) /*override*/;

    virtual ~TradeOfferQuery() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TradeOfferQuery(::OreUI::GameDependencies const&, ::OreUI::ClientDependencies const&, int, int);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TradeOfferQuery();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::add_lvalue_reference_t<char const[31]> NAME();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $update(double time);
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
