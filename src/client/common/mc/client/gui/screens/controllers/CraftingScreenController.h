#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CraftingType.h"
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/controllers/ContainerScreenController.h"
#include "mc/client/gui/screens/controllers/FadeInIconBehavior.h"
#include "mc/client/gui/screens/controllers/RepeatCraftButtonData.h"
#include "mc/client/social/IToastListener.h"
#include "mc/deps/shared_types/item/CreativeItemCategory.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/SlotData.h"
#include "mc/world/containers/controllers/ItemCraftType.h"
#include "mc/world/containers/controllers/ItemTakeType.h"
#include "mc/world/inventory/InventoryLeftTabIndex.h"
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class BlockPos;
class ClientInstanceScreenModel;
class CraftingContainerManagerController;
class ItemStackBase;
class Player;
class ToastMessage;
class UIPropertyBag;
namespace Json { class Value; }
struct ActorUniqueID;
struct AutoPlaceResult;
// clang-format on

class CraftingScreenController : public ::ContainerScreenController, public ::IToastListener {
public:
    // CraftingScreenController inner types declare
    // clang-format off
    struct CategoryTabInfo;
    struct ScrollItemData;
    // clang-format on

    // CraftingScreenController inner types define
    struct CategoryTabInfo {
    public:
        // member variables
        // NOLINTBEGIN
        ::InventoryLeftTabIndex             tabIndex;
        ::SharedTypes::CreativeItemCategory category;
        ::ContainerEnumName                 container;
        ::std::string                       tabName;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~CategoryTabInfo();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

    struct ScrollItemData {
    public:
        // member variables
        // NOLINTBEGIN
        ::SlotData mSlot;
        int        mNumExpandedItems;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~ScrollItemData();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScrollItemData() = default;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ui::DirtyFlag                                         mDirty;
    ::std::shared_ptr<::CraftingContainerManagerController> mCraftingContainerManagerController;
    ::std::optional<::std::string>                          mDelayedSearchString;
    bool                                                    mWorkbench;
    bool                                                    mPocket;
    bool                                                    mCraftableFilterOn;
    ::CraftingType                                          mCraftingType;
    bool                                                    mEntered;
    int                                                     mLayout;
    int                                                     mSavedLayout;
    int                                                     mCurrentlySelectedIndex;
    ::ItemInstance                                          mCurrentlySelectedItem;
    bool                                                    mNeedReselectRecipeIndex;
    bool                                                    mCanReselectRecipeIndex;
    bool                                                    mIngredientSetChanged;
    bool                                                    mNeedFirstTabSelection;
    bool                                                    mNeedDefaultFocusSet;
    bool                                                    mSearchBarSelected;
    bool                                                    mCanCreativeHotbarSwap;
    bool                                                    mRecipeLocked;
    bool                                                    mUseRecipeUnlocking;
    int                                                     mFocusRestorationContextSelectedTab;
    ::SlotData                                              mFocusRestorationContext;
    ::std::string                                           mRepeatCollectionName;
    int                                                     mRepeatCollectionIndex;
    int                                                     mRepeatCraftStartTime;
    int                                                     mRepeatCraftLoopStartTime;
    ::CraftingScreenController::ScrollItemData              mNeedToScrollToItem;
    ::RepeatCraftButtonData                                 mRepeatCraftButton;
    int                                                     mTabFiltersDirty;
    int                                                     mSelectedLeftTab;
    int                                                     mSelectedRightTab;
    ::std::unordered_map<int, ::std::string>                mRecipeHoverTextCache;
    bool                                                    mRecipeHoverTextCacheShowCategory;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~CraftingScreenController() /*override*/;

    virtual void onOpen() /*override*/;

    virtual void onEntered() /*override*/;

    virtual void onTerminate() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual void showToast(::ToastMessage message, bool animateIn) /*override*/;

    virtual void removeToast() /*override*/;

    virtual void refreshToast() /*override*/;

    virtual bool _isStillValid() const /*override*/;

    virtual void _handlePlaceAll(::std::string const& collectionName, int index) /*override*/;

    virtual void _handlePlaceOne(::std::string const& collectionName, int index) /*override*/;

    virtual void _handleSelectSlot(::std::string const& collectionName, int collectionIndex) /*override*/;

    virtual ::ItemStackBase const&
    _getVisualItemStackImpl(::std::string const& collectionName, int collectionIndex) const /*override*/;

    virtual ::std::string _getButtonADescription() /*override*/;

    virtual ::std::string _getButtonBDescription() /*override*/;

    virtual ::std::string _getButtonXDescription() /*override*/;

    virtual ::std::string _getButtonYDescription() /*override*/;

    virtual ::ui::ViewRequest _onContainerSlotHovered(::std::string const& collectionName, int index) /*override*/;

    virtual ::ui::ViewRequest _onContainerSlotPressed(::std::string const& collectionName, int index) /*override*/;

    virtual bool _onTouchScrollStartedWithSelectedSlot() /*override*/;

    virtual ::std::string _getCollectionName(::UIPropertyBag* bag) const /*override*/;

    virtual ::SlotData _reevaluateSlotData(::SlotData&& slotData) const /*override*/;

    virtual bool _shouldSwap(
        ::std::string const& collectionName,
        int                  collectionIndex,
        ::std::string const& otherCollectionName,
        int                  otherCollectionIndex
    ) const /*override*/;

    virtual bool _isTargetSwappable(::std::string const& otherCollectionName, int otherCollectionIndex) const
        /*override*/;

    virtual void _sendFlyingItem(
        ::ItemStackBase const& item,
        ::std::string const&   fromName,
        int                    fromIndex,
        ::std::string const&   toName,
        int                    toIndex,
        ::FadeInIconBehavior   fadeInIconBehavior
    ) /*override*/;

    virtual void _registerCoalesceOrder() /*override*/;

    virtual void _registerAutoPlaceOrder() /*override*/;

    virtual bool _isInCreativeContainer(::std::string const& containerName) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI CraftingScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId,
        ::CraftingType                                 craftingType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI CraftingScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID const                          uniqueId,
        ::CraftingType                                 craftingType
    );
#endif

    MCNAPI bool _currentItemIsSelected(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI void _cycleLayout(int dir);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _evacuateCraftingGrid();

    LL_PLATVAL_SC(MCNAPI, MCAPI) int _findNextLeftSideInventoryTab(int dir) const;

    MCNAPI void _focusCollectionItem(::std::string const& collectionName, int collectionIndex, bool forceFocus);

    MCNAPI void _handleRecipeSelect(::std::string const& collectionName, int collectionIndex, bool displayOnly);

    MCNAPI bool _isConstructionTabVisible() const;

    MCNAPI bool _isEquipmentTabVisible() const;

    MCNAPI bool _isItemsTabVisible() const;

    MCNAPI bool _isNatureTabVisible() const;

#if defined(LL_PLAT_C)
    MCNAPI bool _isRecipeSlotCraftable(::SlotData const& slotData);
#endif

    MCNAPI ::ui::ViewRequest
    _recipeAutoCraft(::std::string const& collectionName, int collectionIndex, ::ItemCraftType craftType);

    MCNAPI void _refreshFilters(::InventoryLeftTabIndex tab, bool forceRefresh);

#if defined(LL_PLAT_A)
    MCNAPI void _registerStateMachine();
#endif

    MCNAPI void _savePlayerInventoryOptions();

    MCNAPI void _sendActiveLayoutInfo();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _setLeftSideInventoryTab(int tabIndex, bool saveOptions);

#if defined(LL_PLAT_C)
    MCNAPI int _tryAutoPlaceItemIntoContainer(
        ::SlotData const&                 srcSlot,
        ::ItemTakeType                    type,
        ::std::vector<::AutoPlaceResult>& autoPlaceResults
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string _tabIndexToCollectionName(::InventoryLeftTabIndex index) const;

    MCNAPI int _tryAutoPlaceItemIntoContainer(
        ::SlotData const&                 srcSlot,
        ::ItemTakeType                    type,
        ::ContainerEnumName               containerName,
        ::std::vector<::AutoPlaceResult>& autoPlaceResults
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CraftingScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::std::string _tabIndexToCollectionName(::InventoryLeftTabIndex index);
#endif

    MCNAPI static void addStaticScreenVars(::Json::Value& globalVars, bool pocket);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI static ::std::vector<::CraftingScreenController::CategoryTabInfo> const& mCategoryTabs();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID                                uniqueId,
        ::CraftingType                                 craftingType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::Player&                                      player,
        ::BlockPos const&                              pos,
        ::ActorUniqueID const                          uniqueId,
        ::CraftingType                                 craftingType
    );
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
    MCNAPI void $onOpen();

    MCNAPI void $onEntered();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onTerminate();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::DirtyFlag $tick();

    MCNAPI void $addStaticScreenVars(::Json::Value& globalVars);

    MCNAPI void $showToast(::ToastMessage message, bool animateIn);

    MCNAPI void $removeToast();

    MCNAPI void $refreshToast();

    MCNAPI bool $_isStillValid() const;

    MCNAPI void $_handlePlaceAll(::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_handlePlaceOne(::std::string const& collectionName, int index);

    MCNAPI void $_handleSelectSlot(::std::string const& collectionName, int collectionIndex);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ItemStackBase const& $_getVisualItemStackImpl(
        ::std::string const& collectionName,
        int                  collectionIndex
    ) const;

    MCNAPI ::std::string $_getButtonADescription();

    MCNAPI ::std::string $_getButtonBDescription();

    MCNAPI ::std::string $_getButtonXDescription();

    MCNAPI ::std::string $_getButtonYDescription();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::ViewRequest $_onContainerSlotHovered(
        ::std::string const& collectionName,
        int                  index
    );

    MCNAPI ::ui::ViewRequest $_onContainerSlotPressed(::std::string const& collectionName, int index);

    MCNAPI bool $_onTouchScrollStartedWithSelectedSlot();

    MCNAPI ::std::string $_getCollectionName(::UIPropertyBag* bag) const;

    MCNAPI ::SlotData $_reevaluateSlotData(::SlotData&& slotData) const;

    MCNAPI bool $_shouldSwap(
        ::std::string const& collectionName,
        int                  collectionIndex,
        ::std::string const& otherCollectionName,
        int                  otherCollectionIndex
    ) const;

    MCNAPI bool $_isTargetSwappable(::std::string const& otherCollectionName, int otherCollectionIndex) const;

    MCNAPI void $_sendFlyingItem(
        ::ItemStackBase const& item,
        ::std::string const&   fromName,
        int                    fromIndex,
        ::std::string const&   toName,
        int                    toIndex,
        ::FadeInIconBehavior   fadeInIconBehavior
    );

    MCNAPI void $_registerCoalesceOrder();

    MCNAPI void $_registerAutoPlaceOrder();

    MCNAPI bool $_isInCreativeContainer(::std::string const& containerName) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEnableNonOwnerReferences();

    MCNAPI static void** $vftableForIToastListener();
#endif
    // NOLINTEND
};
