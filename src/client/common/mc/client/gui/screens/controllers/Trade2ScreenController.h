#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/ContainerScreenController.h"
#include "mc/client/gui/screens/controllers/FadeInIconBehavior.h"
#include "mc/deps/json/Value.h"
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/trading/MerchantRecipe.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class ItemStackBase;
class Trade2ContainerManagerController;
class UIPropertyBag;
struct ActorUniqueID;
// clang-format on

class Trade2ScreenController : public ::ContainerScreenController {
public:
    // Trade2ScreenController inner types declare
    // clang-format off
    class TradeItemCollections;
    // clang-format on

    // Trade2ScreenController inner types define
    enum class LeftTabIndex : int {
        Inventory = 0,
        Trade     = 1,
        Count     = 2,
    };

    class TradeItemCollections {
    public:
        // member variables
        // NOLINTBEGIN
        ::Json::Value const                mCollections;
        ::std::optional<bool>              mHasTradeItem1Collection;
        ::std::optional<bool>              mHasTradeItem2Collection;
        ::std::optional<bool>              mHasSellItemCollection;
        ::std::optional<bool>              mHasValidTradeItemCollections;
        ::std::optional<bool>              mHasValidTradeToggleCollections;
        ::std::optional<int>               mTierIndex;
        ::std::optional<int>               mTradeIndex;
        ::std::optional<::MerchantRecipe*> mTrade;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit TradeItemCollections(::UIPropertyBag const& bag);

        MCNAPI int getTierIndex() const;

        MCNAPI int getTradeIndex() const;

        MCNAPI bool hasSellItemCollection() const;

        MCNAPI bool hasTradeItem1Collection() const;

        MCNAPI bool hasTradeItem2Collection() const;

        MCNAPI bool hasValidTradeToggleCollections() const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        TradeItemCollections(::Trade2ScreenController::TradeItemCollections const&) = default;

        ::Trade2ScreenController::TradeItemCollections&
        operator=(::Trade2ScreenController::TradeItemCollections const&) = default;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        TradeItemCollections();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::UIPropertyBag const& bag);
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::Trade2ContainerManagerController> mTradeContainerManagerController;
    ::std::vector<int>                                    mNumberOfTradesByTier;
    int                                                   mSelectedLeftTab;
    int                                                   mLastExp;
    int                                                   mNewExp;
    int                                                   mExpAnimationTimer;
    bool                                                  mShowVisualOffer;
    ::MerchantRecipe                                      mVisualOffer;
    ::ItemInstance                                        mVisualBuyAItem;
    ::ItemInstance                                        mVisualBuyBItem;
    ::ItemInstance                                        mVisualSellItem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Trade2ScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void onLeave() /*override*/;

    virtual ::ui::ViewRequest _onContainerSlotPressed(::std::string const& collectionName, int index) /*override*/;

    virtual bool _getGestureControlEnabled() const /*override*/;

    virtual void _registerCoalesceOrder() /*override*/;

    virtual void _registerAutoPlaceOrder() /*override*/;

    virtual bool _isStillValid() const /*override*/;

    virtual ::ItemStackBase const&
    _getVisualItemStackImpl(::std::string const& collectionName, int collectionIndex) const /*override*/;

    virtual void _sendFlyingItem(
        ::ItemStackBase const& item,
        ::std::string const&   fromName,
        int                    fromIndex,
        ::std::string const&   toName,
        int                    toIndex,
        ::FadeInIconBehavior   fadeInIconBehavior
    ) /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI Trade2ScreenController(::std::shared_ptr<::ClientInstanceScreenModel> pModel, ::ActorUniqueID uniqueID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI
    Trade2ScreenController(::std::shared_ptr<::ClientInstanceScreenModel> pModel, ::ActorUniqueID const uniqueID);
#endif

    MCNAPI void _changeLeftTab(int dir);

    MCNAPI int _getBaseItemCountForTrade(::Trade2ScreenController::TradeItemCollections const& tic) const;

    MCNAPI ::ItemInstance const& _getItemForTrade(::Trade2ScreenController::TradeItemCollections const& tic) const;

    MCNAPI ::std::string _getTradeErrorDetails(::ItemStackBase const& item, bool itemA) const;

    MCNAPI bool _hasAdjustedBuyCount(::Trade2ScreenController::TradeItemCollections const& tic) const;

    MCNAPI void _makeTradeDetails(bool itemA) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Trade2ScreenController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> pModel, ::ActorUniqueID uniqueID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::ClientInstanceScreenModel> pModel, ::ActorUniqueID const uniqueID);
#endif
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
    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::DirtyFlag $tick();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onLeave();

    MCNAPI ::ui::ViewRequest $_onContainerSlotPressed(::std::string const& collectionName, int index);

    MCNAPI bool $_getGestureControlEnabled() const;

    MCNAPI void $_registerCoalesceOrder();

    MCNAPI void $_registerAutoPlaceOrder();

    MCNAPI bool $_isStillValid() const;

    MCNAPI ::ItemStackBase const&
    $_getVisualItemStackImpl(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI void $_sendFlyingItem(
        ::ItemStackBase const& item,
        ::std::string const&   fromName,
        int                    fromIndex,
        ::std::string const&   toName,
        int                    toIndex,
        ::FadeInIconBehavior   fadeInIconBehavior
    );

    MCNAPI ::std::string $_getButtonADescription();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();
#endif
    // NOLINTEND
};
