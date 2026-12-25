#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/binding/QueryBase.h"
#include "mc/client/gui/oreui/binding/properties/Property.h"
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
    ::OreUI::Property<bool, bool>                                  mIsOutOfUses;
    ::OreUI::Property<::std::string, ::std::string>                mBuyAItemName;
    ::OreUI::Property<::std::string, ::std::string>                mBuyBItemName;
    ::OreUI::Property<::std::string, ::std::string>                mSellItemName;
    ::OreUI::Property<int, int>                                    mBuyAItemAmount;
    ::OreUI::Property<int, int>                                    mBuyBItemAmount;
    ::OreUI::Property<int, int>                                    mSellItemAmount;
    ::OreUI::Property<::std::string, ::std::string>                mBuyAItemId;
    ::OreUI::Property<::std::string, ::std::string>                mBuyBItemId;
    ::OreUI::Property<::std::string, ::std::string>                mSellItemId;
    ::OreUI::Property<bool, bool>                                  mHasSecondaryBuyItem;
    ::OreUI::Property<bool, bool>                                  mPlayerHasItemsForTrade;
    ::OreUI::Property<bool, bool>                                  mIsSelectedTrade;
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
