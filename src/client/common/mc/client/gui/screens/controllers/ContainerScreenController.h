#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/GameEventNotification.h"
#include "mc/client/gui/ViewRequest.h"
#include "mc/client/gui/screens/ContainerInteractionStateMachine.h"
#include "mc/client/gui/screens/controllers/BundleHelper.h"
#include "mc/client/gui/screens/controllers/ClientInstanceScreenController.h"
#include "mc/client/gui/screens/controllers/FadeInIconBehavior.h"
#include "mc/client/gui/screens/controllers/InteractionModel.h"
#include "mc/client/gui/screens/controllers/ProgressiveTakeBarLocation.h"
#include "mc/client/gui/screens/controllers/ProgressiveTakeButtonData.h"
#include "mc/client/gui/screens/controllers/TypeInContainer.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/legacy/ActorUniqueID.h"
#if defined(LL_PLAT_A)
#include "mc/options/UIProfile.h"
#include "mc/world/containers/ContainerEnumName.h"
#endif
#include "mc/world/containers/SlotData.h"
#include "mc/world/item/ItemGroup.h"
#include "mc/world/item/ItemLockAction.h"
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
class ContainerManagerController;
class ItemStack;
class ItemStackBase;
class UIPropertyBag;
namespace Json { class Value; }
struct AutoPlaceItem;
struct ItemStateData;
struct ItemTransferAmount;
struct SelectedSlotInfo;
// clang-format on

class ContainerScreenController : public ::ClientInstanceScreenController {
public:
    // ContainerScreenController inner types define
#if defined(LL_PLAT_C)
    using FadeInIconSlotInfo = ::std::pair<::std::string, int>;

    using FadeInIconTimeAndReadCount = ::std::pair<double, int>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                                                            mBlockPos;
    ::ActorUniqueID                                                       mEntityUniqueID;
    ::TypeInContainer                                                     mTypeInContainer;
    bool                                                                  mShowItemCategory;
    ::ContainerInteractionStateMachine                                    mContainerStateMachine;
    ::SlotData                                                            mLastStateSlot;
    int                                                                   mLastPlacedAmount;
    bool                                                                  mSingleSplit;
    ::SlotData                                                            mTouchSplitData;
    ::ItemGroup                                                           mSelectedSplitTarget;
    bool                                                                  mSplitDraggingToPlace;
    bool                                                                  mPreviousGestureControlEnabled;
    bool                                                                  mEnterKeyPressedForSplitting;
    bool                                                                  mArrowKeyPressed;
    ::ProgressiveTakeButtonData                                           mProgressiveTakeButton;
    uint                                                                  mTouchProgressiveSelectButton;
    ::std::vector<::ItemStateData>                                        mPreviousState;
    ::std::map<::std::pair<::std::string, int>, ::std::pair<double, int>> mFadeInIconData;
    ::SlotData                                                            mSelectedSlotData;
    ::SlotData                                                            mLastSelectedSlotData;
    ::SlotData                                                            mHoveredSlotData;
    bool                                                                  mShowHoverText;
    bool                                                                  mHoverTextSuppressedUntilPointerMoves;
    int                                                                   mHoverTextInitialPointerX;
    int                                                                   mHoverTextInitialPointerY;
    bool                                                                  mHoverTextSkipNextGamepadHover;
    ::std::chrono::steady_clock::time_point                               mLastHoverTime;
    ::SlotData                                                            mStartDraggingSlotData;
    bool                                                                  mPointerHasMoved;
    ::std::unordered_map<::std::string, ::std::vector<::std::string>>     mCoalesceOrderMap;
    ::std::unordered_map<::std::string, ::std::vector<::AutoPlaceItem>>   mAutoPlaceOrderMap;
    bool                                                                  mIsHoldingScrolling;
    bool                                                                  mReadyToVibrate;
    bool                                                                  mNeedsUpdatedBinds;
    int                                                                   mStartHeldTime;
    bool                                                                  mStartDeciding;
    short                                                                 mLastPointerX;
    short                                                                 mLastPointerY;
    short                                                                 mStartDraggingPointerX;
    short                                                                 mStartDraggingPointerY;
    bool                                                                  mDecidingSelectionScroll;
    short                                                                 mSelectionScrollStartX;
    short                                                                 mSelectionScrollStartY;
    ::std::string                                                         mDraggingCollectionName;
    int                                                                   mDraggingCollectionIndex;
    ::std::string                                                         mInteractingCollectionName;
    int                                                                   mInteractingCollectionIndex;
    uint                                                                  mInteractingButtonId;
    bool                                                                  mIsDraggingTooFast;
    bool                                                                  mProgressBarShowing;
    ::BundleHelper                                                        mBundleHelper;
    ::ui::DirtyFlag                                                       mDirty;
    bool                                                                  mStartOutputSlotDeciding;
    ::std::string                                                         mOutputCollectionName;
    int                                                                   mOutputCollectionIndex;
    int                                                                   mLastReleaseOutputSlotTime;
    bool                                                                  mScreenCanBeClosedByServer;
    ::ItemLockAction                                                      mDefaultItemLockAction;
    ::InteractionModel                                                    mInteractionModel;
    ::std::shared_ptr<::ContainerManagerController>                       mContainerManagerController;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerScreenController() /*override*/;

    virtual ::ui::DirtyFlag tick() /*override*/;

    virtual void onOpen() /*override*/;

    virtual ::ui::DirtyFlag handleGameEventNotification(::ui::GameEventNotification notification) /*override*/;

    virtual void onLeave() /*override*/;

    virtual void setAssociatedBlockPos(::BlockPos const& pos) /*override*/;

#if defined(LL_PLAT_C)
    virtual void setAssociatedEntityUniqueID(::ActorUniqueID uniqueID) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual void setAssociatedEntityUniqueID(::ActorUniqueID const uniqueID) /*override*/;
#endif

    virtual void addStaticScreenVars(::Json::Value& globalVars) /*override*/;

    virtual bool _isStillValid() const /*override*/;

    virtual void _handleTakeHalf(::std::string const& collectionName, int index);

    virtual void _handlePlaceAll(::std::string const& collectionName, int index);

    virtual void _handlePlaceOne(::std::string const& collectionName, int index);

    virtual int _handleTakePlace(::std::string const& collectionName, int collectionIndex, bool allItems);

    virtual void _handleSelectSlot(::std::string const& collectionName, int collectionIndex);

    virtual ::SelectedSlotInfo const _getSelectedSlotInfo() const;

    virtual ::SlotData _reevaluateSlotData(::SlotData&& slotData) const;

    virtual ::std::string _getButtonADescription() /*override*/;

    virtual ::std::string _getButtonXDescription() /*override*/;

    virtual ::std::string _getButtonYDescription() /*override*/;

    virtual ::ui::ViewRequest _onContainerSlotHovered(::std::string const& collectionName, int index);

    virtual ::ui::ViewRequest _onContainerSlotUnhovered(::std::string const& collectionName, int index);

    virtual ::ui::ViewRequest _onContainerSlotSelected(::std::string const& collectionName, int index);

    virtual ::ui::ViewRequest _onContainerSlotPressed(::std::string const& collectionName, int index);

    virtual ::ui::ViewRequest _onHotbarSlotHotkeyUsed(::SlotData const& dstSlot);

    virtual bool _onTouchScrollStartedWithSelectedSlot();

    virtual bool _shouldSwap(
        ::std::string const& collectionName,
        int                  collectionIndex,
        ::std::string const& otherCollectionName,
        int                  otherCollectionIndex
    ) const;

    virtual bool _isTargetSwappable(::std::string const& otherCollectionName, int otherCollectionIndex) const;

    virtual ::std::string _getCollectionName(::UIPropertyBag* bag) const;

    virtual bool _canSplit(::std::string const& collectionName) const;

    virtual void _sendFlyingItem(
        ::ItemStackBase const& item,
        ::std::string const&   fromName,
        int                    fromIndex,
        ::std::string const&   toName,
        int                    toIndex,
        ::FadeInIconBehavior   fadeInIconBehavior
    );

    virtual bool _isContainerScreen() const /*override*/;

    virtual ::ItemStackBase const&
    _getVisualItemStackImpl(::std::string const& collectionName, int collectionIndex) const;

    virtual void _registerCoalesceOrder() = 0;

    virtual void _registerAutoPlaceOrder() = 0;

#if defined(LL_PLAT_C)
    virtual void _createItemLockNotification(::ItemLockAction action);
#endif

#if defined(LL_PLAT_A)
    virtual void _createItemLockNotification(::ItemLockAction const action);
#endif

    virtual ::ProgressiveTakeBarLocation
    _getProgressiveBarDirection(::std::string const& collectionName, int collectionIndex) const;

    virtual bool _isInCreativeContainer(::std::string const& containerName) const;

    virtual bool _getGestureControlEnabled() const /*override*/;

    virtual void _onInputModeChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContainerScreenController(
        ::std::shared_ptr<::ClientInstanceScreenModel> model,
        ::InteractionModel                             interactionModel
    );

    MCNAPI bool _canProgressiveTakeFromCollection() const;

    MCNAPI void _compareStatesForFlyingItems();

#if defined(LL_PLAT_A)
    MCNAPI int _getCollectionIndex(::UIPropertyBag* bag) const;

    MCNAPI ::ItemGroup const& _getCursorSelectedItemGroup() const;

    MCNAPI ::std::string _getFormattedHoverText(::ItemStackBase const& item) const;

    MCNAPI ::std::string _getFormattedHoverTextForItem(::ItemStackBase const& item) const;

    MCNAPI ::InteractionModel _getInteractionModel() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ItemStack const& _getItemStack(
        ::std::string const& collectionName,
        int                  collectionIndex
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::AutoPlaceItem>& _getReservedAutoPlaceOrder(::ContainerEnumName name, uint64 reserve);

    MCNAPI ::std::vector<::std::string>& _getReservedCoalesceOrder(::ContainerEnumName name, uint64 reserve);

    MCNAPI ::ItemStackBase const& _getSelectedItemStackBase() const;

    MCNAPI int _getStorageItemRemainingWeight(::ItemStackBase const& storageItem) const;
#endif

    MCNAPI ::ItemStackBase const&
    _getTakeableItemStackBase(::std::string const& collectionName, int collectionIndex) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ItemStackBase const& _getVisualItemStack(
        ::std::string const& collectionName,
        int                  collectionIndex
    ) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _handleAddAllToCursor(::std::string const& collectionName, int collectionIndex);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _handleAutoPlace(int amount, ::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _handleDropItem(::std::string const& collectionName, int collectionIndex, ::ItemTransferAmount transferAmount);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _handleDropSelectedItem(::ItemTransferAmount transferAmount);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _handleSplit(::std::string const& collectionName, int collectionIndex);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _handleTakeAll(::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _handleTakeAmount(int amount, ::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _handleUnselectSlot();

#if defined(LL_PLAT_A)
    MCNAPI bool _hasItems(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI bool _hasSelectedSlot() const;

    MCNAPI bool _isCursorSelectedActive() const;

    MCNAPI bool _isExpandoItem(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI bool _isIdle() const;
#endif

    MCNAPI bool _isInValidCraftingResultContainer(::std::string_view collectionName, int collectionIndex) const;

#if defined(LL_PLAT_A)
    MCNAPI bool _isOutputSlot(::std::string const& collectionName) const;

    MCNAPI bool _isSelectedSlot(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI bool _isStorageItemEmpty(::ItemStackBase const& storageItem) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _loadLastSelectedSlot();
#endif

    MCNAPI bool _moveItemFromSlotIntoStorageItem(
        ::std::string const& collectionName,
        int                  collectionIndex,
        ::ItemStack const&   toStorageItem
    );

    MCNAPI bool _moveSelectedItemFromStorageItem(
        ::ItemStack const&   fromStorageItem,
        int                  selectedItemIdx,
        ::std::string const& collectionName,
        int                  collectionIndex
    );

#if defined(LL_PLAT_A)
    MCNAPI bool _moveSelectedItemFromStorageItemToStorageItem(
        ::ItemStack const& fromStorageItem,
        int                selectedItemIdx,
        ::ItemStack const& toStorageItem
    );
#endif

    MCNAPI bool _moveTopItemFromStorageItem(
        ::ItemStack const&   fromStorageItem,
        ::std::string const& collectionName,
        int                  collectionIndex
    );

    MCNAPI void _playSound(::SharedTypes::Legacy::LevelSoundEvent type);

#if defined(LL_PLAT_C)
    MCNAPI void _postSetSelectedSlot(
        ::SelectedSlotInfo const& selected,
        bool                      allowEmpty,
        bool                      unselect,
        ::ItemLockAction          actionOverride
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _postSetSelectedSlot(
        ::SelectedSlotInfo const& selected,
        bool                      allowEmpty,
        bool                      unselect,
        ::ItemLockAction const    actionOverride
    );
#endif

    MCNAPI void _registerEventHandlersForStateMachine(uint buttonId);

#if defined(LL_PLAT_A)
    MCNAPI void _registerSingleTouchOutputSlot(::ContainerEnumName outputContainer);

    MCNAPI void _registerStateMachine();

    MCNAPI void _registerTouchHoldEventHandlersForStateMachine(uint buttonId);

    MCNAPI void _saveCurrentContainerState();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _saveLastSelectedSlot();
#endif

    MCNAPI void _showSelectedItemDetailsPopup(::ItemStackBase const& item);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void _stopSplitting();

#if defined(LL_PLAT_A)
    MCNAPI bool _usingGamepadScheme() const;

    MCNAPI bool _usingTouchScheme() const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::vector<::AutoPlaceItem> const* tryGetAutoPlaceOrder(
        ::std::string const& collectionName
    ) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerScreenController();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _isInRecipeContainer(::std::string const& collectionName);

#if defined(LL_PLAT_A)
    MCNAPI static ::InteractionModel interactionModelFromUIProfile(::UIProfile uiProfile);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) static ::SlotData const& mCursorSlotData();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::shared_ptr<::ClientInstanceScreenModel> model, ::InteractionModel interactionModel);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::DirtyFlag $tick();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onOpen();

    MCNAPI ::ui::DirtyFlag $handleGameEventNotification(::ui::GameEventNotification notification);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $onLeave();

    MCNAPI void $setAssociatedBlockPos(::BlockPos const& pos);

#if defined(LL_PLAT_C)
    MCNAPI void $setAssociatedEntityUniqueID(::ActorUniqueID uniqueID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $setAssociatedEntityUniqueID(::ActorUniqueID const uniqueID);
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $addStaticScreenVars(::Json::Value& globalVars);

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $_isStillValid() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_handleTakeHalf(::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_handlePlaceAll(::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void $_handlePlaceOne(::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    int $_handleTakePlace(::std::string const& collectionName, int collectionIndex, bool allItems);

    MCNAPI void $_handleSelectSlot(::std::string const& collectionName, int collectionIndex);

    MCNAPI ::SelectedSlotInfo const $_getSelectedSlotInfo() const;

    MCNAPI ::SlotData $_reevaluateSlotData(::SlotData&& slotData) const;

    MCNAPI ::std::string $_getButtonADescription();

    MCNAPI ::std::string $_getButtonXDescription();

    MCNAPI ::std::string $_getButtonYDescription();

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::ViewRequest $_onContainerSlotHovered(
        ::std::string const& collectionName,
        int                  index
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::ViewRequest $_onContainerSlotUnhovered(
        ::std::string const& collectionName,
        int                  index
    );

    MCNAPI ::ui::ViewRequest $_onContainerSlotSelected(::std::string const& collectionName, int index);

    MCNAPI ::ui::ViewRequest $_onContainerSlotPressed(::std::string const& collectionName, int index);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ui::ViewRequest $_onHotbarSlotHotkeyUsed(::SlotData const& dstSlot);

    MCNAPI bool $_onTouchScrollStartedWithSelectedSlot();

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    bool $_shouldSwap(
        ::std::string const& collectionName,
        int                  collectionIndex,
        ::std::string const& otherCollectionName,
        int                  otherCollectionIndex
    ) const;

    MCNAPI bool $_isTargetSwappable(::std::string const& otherCollectionName, int otherCollectionIndex) const;

    MCNAPI ::std::string $_getCollectionName(::UIPropertyBag* bag) const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) bool $_canSplit(::std::string const& collectionName) const;

    MCNAPI void $_sendFlyingItem(
        ::ItemStackBase const& item,
        ::std::string const&   fromName,
        int                    fromIndex,
        ::std::string const&   toName,
        int                    toIndex,
        ::FadeInIconBehavior   fadeInIconBehavior
    );

    MCNAPI bool $_isContainerScreen() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::ItemStackBase const& $_getVisualItemStackImpl(
        ::std::string const& collectionName,
        int                  collectionIndex
    ) const;

#if defined(LL_PLAT_C)
    MCNAPI void $_createItemLockNotification(::ItemLockAction action);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $_createItemLockNotification(::ItemLockAction const action);
#endif

    MCNAPI ::ProgressiveTakeBarLocation
    $_getProgressiveBarDirection(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI bool $_isInCreativeContainer(::std::string const& containerName) const;

    MCNAPI bool $_getGestureControlEnabled() const;

    MCNAPI void $_onInputModeChanged();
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
