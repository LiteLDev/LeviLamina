#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#if !defined(LL_PLAT_S)
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/containers/ContainerEnumName.h"
#endif
#include "mc/world/containers/controllers/ItemTakeType.h"
#if !defined(LL_PLAT_S)
#include "mc/world/containers/managers/controllers/ItemSpecialLocation.h"
#include "mc/world/containers/managers/controllers/ItemTransferType.h"
#include "mc/world/containers/models/ContainerCategory.h"
#include "mc/world/containers/models/ContainerExpandStatus.h"
#endif
#include "mc/world/inventory/simulation/ContainerScreenRequestActionType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockPos;
class Container;
#endif
class ContainerController;
class ContainerManagerModel;
#if !defined(LL_PLAT_S)
class ContainerModel;
#endif
#if defined(LL_PLAT_A)
class ContainerScreenContext;
#endif
class ContainerScreenSimulation;
class ItemInstance;
#if !defined(LL_PLAT_S)
class ItemStack;
#endif
class ItemStackBase;
namespace Bedrock::Safety { class RedactableString; }
#if !defined(LL_PLAT_S)
struct ActorUniqueID;
#endif
struct AutoPlaceItem;
#if defined(LL_PLAT_A)
struct AutoPlaceRequest;
#endif
struct AutoPlaceResult;
struct ContainerScreenActionResult;
struct ContainerSimulationSplitStack;
struct ContainerSplitControl;
#if !defined(LL_PLAT_S)
struct ContainerValidationSlotData;
#endif
struct CreateContainerItemScope;
#if !defined(LL_PLAT_S)
struct FullContainerName;
#endif
struct ItemStackRequestScope;
#if !defined(LL_PLAT_S)
struct ItemStateData;
#endif
struct ItemTransferAmount;
#if !defined(LL_PLAT_S)
struct ItemTransferRequest;
#endif
struct SelectedSlotInfo;
struct SlotData;
// clang-format on

class ContainerManagerController : public ::std::enable_shared_from_this<::ContainerManagerController> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::ContainerManagerModel>                                      mContainerManagerModel;
    ::std::unordered_map<::std::string, ::std::shared_ptr<::ContainerController>> mContainers;
    ::std::vector<::ContainerSplitControl>                                        mContainerSplitItemStackItems;
    ::std::vector<::ContainerSimulationSplitStack>                                mContainerSimulationSplitItemStacks;
    int                                                                           mSplitItemRemainder;
    bool                                                                          mContainerDirty;
    bool                                                                          mContainersClosed;
    ::std::unique_ptr<::ContainerScreenSimulation>                                mSimulation;
    ::Bedrock::PubSub::Subscription                                               mDynamicContainerNotifier;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ContainerManagerController() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ContainerManagerController();
#endif

    virtual void postInit(::std::weak_ptr<::ContainerManagerController> self);

    virtual void registerContainerCallbacks();

    virtual void setPreviewItemName(::Bedrock::Safety::RedactableString const& name);

    virtual void setItemName(::Bedrock::Safety::RedactableString const& name);

    virtual ::Bedrock::Safety::RedactableString const& getPreviewItemName() const;

    virtual ::Bedrock::Safety::RedactableString const& getItemName() const;

    virtual void updatePreviewItem();

    virtual ::ItemStackBase const& getTakeableItemStackBase(::SlotData const& slot) const;

    virtual bool handleTakeAmount(::SlotData const& dstSlot, int amount, ::SlotData const& srcSlot);

    virtual bool handleTakeAll(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    virtual bool handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot);

    virtual bool handleTakeHalf(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    virtual bool handlePlaceOne(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    virtual bool handlePlaceAmount(::SlotData const& srcSlot, int amount, ::SlotData const& dstSlot);

    virtual int handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    virtual int handleAutoPlaceStack(
        ::SlotData const&                     srcSlot,
        ::ItemTakeType                        takeType,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    virtual void handleSplitSingle(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    virtual void
    handleSplitMultiple(::SlotData const& selected, ::ItemInstance const& itemTemplate, ::SlotData const& dstSlot);

    virtual void handleSplitMultiple(
        ::SelectedSlotInfo const& selected,
        ::ItemInstance const&     itemTemplate,
        ::SlotData const&         dstSlot
    );

    virtual bool handleCoalesce(
        ::SlotData const&                   dstSlot,
        ::std::vector<::std::string> const& coalesceOrder,
        ::std::string const&                coalesceSrc
    );

    virtual bool handleSwap(::SlotData const& slotA, ::SlotData const& slotB);

#if !defined(LL_PLAT_A)
    virtual bool handleDrop(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    virtual bool handleDrop(::SlotData const& srcSlot, ::ItemTransferAmount const transferAmount);
#endif

#if !defined(LL_PLAT_A)
    virtual bool handleDestroy(::SelectedSlotInfo const& selected, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    virtual bool handleDestroy(::SelectedSlotInfo const& selected, ::ItemTransferAmount const transferAmount);
#endif

#if !defined(LL_PLAT_A)
    virtual bool handleDestroy(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    virtual bool handleDestroy(::SlotData const& srcSlot, ::ItemTransferAmount const transferAmount);
#endif

#if !defined(LL_PLAT_A)
    virtual bool handleConsume(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    virtual bool handleConsume(::SlotData const& srcSlot, ::ItemTransferAmount const transferAmount);
#endif

    virtual bool handleAddToStack(::SlotData const& dstSlot, ::SlotData const& srcSlot, ::ItemTakeType type);

    virtual void closeContainers();

    virtual bool isOutputSlot(::std::string const& collectionName) const;

#if !defined(LL_PLAT_A)
    virtual void _updateItemStackRequest(
        ::ContainerScreenRequestActionType,
        ::ContainerScreenActionResult const&,
        ::ItemStackRequestScope&
    );
#endif

    virtual ::CreateContainerItemScope
    _makeCreateItemScope(::SlotData const& srcSlot, ::ItemTransferAmount const& takeAmount);

    virtual void _onItemTransferredFrom(::ItemInstance const& stack, ::SlotData const& srcSlot);

    virtual void _onItemTransferredTo(::ItemInstance const& stack, ::SlotData const& dstSlot);

    virtual void _onItemAcquired(::ItemInstance const& stack, ::SlotData const& srcSlot);

    virtual void _onItemPlaced(::ItemInstance const& stack, ::SlotData const& dstSlot);

    virtual void _onContainerScreenAction(::ContainerScreenActionResult const& result);

#if defined(LL_PLAT_A)
    virtual void _updateItemStackRequest(
        ::ContainerScreenRequestActionType,
        ::ContainerScreenActionResult const&,
        ::ItemStackRequestScope&
    );
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    explicit ContainerManagerController(::std::weak_ptr<::ContainerManagerModel> containerManagerModel);
#endif

#if defined(LL_PLAT_C)
    MCAPI void _addContainer(::std::shared_ptr<::ContainerController> uiContainer);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void _addOutputsAsDestinations(
        ::ContainerScreenActionResult const& result,
        ::std::vector<::AutoPlaceResult>&    destinations
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int _appendAutoPlaceOutputs(
        ::ItemTransferRequest&                request,
        ::ItemStackBase const&                itemToPlace,
        int                                   requestAmount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        int                                   placementGroup
    );

    MCNAPI void _autoPlaceOrDrop(
        ::SlotData const&                     srcSlot,
        ::ItemTransferAmount                  amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder
    );

    MCNAPI int _buildAutoPlaceRequest(
        ::SlotData const&                     srcSlot,
        ::ItemTransferAmount                  requestTakeAmount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::ItemTransferRequest&                request
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _buildContainerControllers();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI int _bulkAutoPlaceOutput(
        int                                   craftableCount,
        int                                   amount,
        ::ItemInstance                        outputItem,
        ::SlotData const&                     srcSlot,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::AutoPlaceRequest const _canAutoPlace(
        ::SlotData const&                     srcSlot,
        ::ItemTransferAmount                  requestTakeAmount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool _canCraftIntoStorageItem(::ItemInstance const& itemToCraft, ::ItemStack const& storageItem);

    MCNAPI void _clearCreativeHotbar();

    MCNAPI void _closeContainers(::ContainerManagerModel& containerModel);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::shared_ptr<::ContainerController> _getContainerController(::SlotData const& slot) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ContainerValidationSlotData _getContainerValidationSlotData(::SlotData const& slotData) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack const& _getItem(::SlotData const& slot, bool canBeEmpty) const;

    MCNAPI ::ItemStack const& _getItem0(::ContainerEnumName collectionEnumName) const;

    MCNAPI ::std::unordered_map<::FullContainerName, ::std::shared_ptr<::Container>> _getPredictiveContainers();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerScreenContext _getScreenContext() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::SlotData _getSlotData(::ContainerValidationSlotData const& containerValidationSlotData) const;

    MCNAPI bool _handleAutoPlace(::ItemTransferRequest const& request);

    MCNAPI bool _isContainerSimulationEnabled() const;

    MCNAPI void _onItemTransferring(
        ::ItemStack const& stack,
        ::SlotData const&  srcSlot,
        ::ContainerModel*  srcModel,
        ::SlotData const&  dstSlot,
        ::ContainerModel*  dstModel
    );

    MCNAPI void _onTransfer(::ContainerScreenActionResult const& result);

    MCNAPI void _playCraftingSound(
        ::std::weak_ptr<::ContainerManagerModel> const& containerManagerModel,
        ::SharedTypes::Legacy::LevelSoundEvent          soundEvent
    );

    MCNAPI void _registerSetThisDirtyCallback(::std::shared_ptr<::ContainerModel> containerModel);

    MCNAPI ::ContainerCategory
    _resolveToRealSourceSlot(::ContainerModel* srcModel, ::SlotData const& srcSlot, ::SlotData& realSrcSlot) const;

    MCNAPI void _returnToPlayerOrDrop(::SlotData const& srcSlot, ::ItemTransferAmount amount);

    MCNAPI void _shiftLeftStorageItemContents(
        ::std::string const&              collectionName,
        int                               selectedItemIdx,
        ::std::vector<::ItemStack> const& items
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI bool _transfer(
        ::ItemTransferType   transferType,
        ::SlotData const&    dstSlot,
        ::SlotData const&    srcSlot,
        ::ItemTransferAmount transferAmount,
        bool                 allowSwap,
        bool                 allowVisualOnlySameItemSwap
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _transfer(
        ::ItemTransferType const   transferType,
        ::SlotData const&          dstSlot,
        ::SlotData const&          srcSlot,
        ::ItemTransferAmount const transferAmount,
        bool                       allowSwap,
        bool                       allowVisualOnlySameItemSwap
    );

    MCNAPI bool
    _transferAll(::ItemTransferType const transferType, ::SlotData const& dstSlot, ::SlotData const& srcSlot);
#endif

#if defined(LL_PLAT_C)
    MCAPI bool
    _transferSpecial(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount, ::ItemSpecialLocation location);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _transferSpecial(
        ::SlotData const&          srcSlot,
        ::ItemTransferAmount const transferAmount,
        ::ItemSpecialLocation      location
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemStackRequestScope _tryBeginItemStackRequest(::ContainerManagerModel const* managerModel);

    MCNAPI void
    _updateItemStackRequest(::ContainerScreenActionResult const& result, ::ItemStackRequestScope& requestScope);

    MCNAPI bool
    _updatePreviewItem(::ItemInstance& previewItem, ::ItemInstance const& newItem, ::std::string const& collectionName);

    MCNAPI bool blockHasCustomName(::BlockPos const& blockPos) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool getAndResetContainerDirty();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getBlockName(::BlockPos const& blockPos) const;

    MCNAPI ::std::shared_ptr<::ContainerController> getContainerController(::std::string const& containerName) const;

    MCNAPI ::std::shared_ptr<::ContainerController> getContainerController(::ContainerEnumName containerEnumName) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::weak_ptr<::ContainerManagerModel> getContainerManagerModel();

    MCNAPI ::std::weak_ptr<::ContainerModel> getContainerModel(::std::string const& containerName) const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) int getContainerSize(::std::string const& collectionName) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::SharedTypes::Legacy::ContainerType getContainerType() const;

    MCNAPI void getCurrentContainerStateList(::std::vector<::ItemStateData>& inventoryState);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::ContainerModel> getDynamicContainerModel(
        ::FullContainerName const& name
    );

    MCNAPI ::std::string getEntityName(::ActorUniqueID const& entityUniqueID) const;

    MCNAPI ::std::string getExpandoGroupName(::std::string const& collectionName, int collectionIndex) const;

    MCNAPI ::ContainerExpandStatus getExpandoStatus(::std::string const& containerName, int collectionIndex) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ItemStack const& getItemStack(
        ::std::string const& collectionName,
        int                  collectionIndex
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStack const& getItemStack(::SlotData const& slot) const;
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool handleMoveItemFromSlotIntoStorageItem(
        ::SlotData const&      srcSlot,
        ::ItemStack const&     dstStorageItem,
        ::std::optional<uchar> requestedAmount
    );

    MCNAPI bool handleMoveSelectedItemFromStorageItem(
        ::ItemStack const& srcStorageItem,
        int                selectedItemIdx,
        ::SlotData const&  dstSlot
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool handleMoveSelectedItemFromStorageItemToStorageItem(
        ::ItemStack const& srcStorageItem,
        int                selectedItemIdx,
        ::ItemStack const& dstStorageItem
    );

    MCNAPI bool handleMoveTopItemFromStorageItem(::ItemStack const& srcStorageItem, ::SlotData const& dstSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool hasContainerController(::std::string const& containerName) const;

    MCNAPI bool isExpandoItem(::std::string const& collectionName, int collectionIndex);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool isItemFiltered(::std::vector<::std::string> containerNames, ::ItemStackBase const& item) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isItemFiltered(::std::vector<::std::string> const containerNames, ::ItemStackBase const& item) const;

    MCNAPI bool isValid(float pickRange);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool playerHasRoomForItem(::ItemInstance const& item) const;

    MCNAPI void resetSplitStack();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit ContainerManagerController(::std::weak_ptr<::ContainerManagerModel> containerManagerModel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerManagerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::std::weak_ptr<::ContainerManagerModel> containerManagerModel);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $postInit(::std::weak_ptr<::ContainerManagerController> self);

    MCNAPI void $registerContainerCallbacks();

    MCNAPI void $setPreviewItemName(::Bedrock::Safety::RedactableString const& name);

    MCNAPI void $setItemName(::Bedrock::Safety::RedactableString const& name);

    MCNAPI ::Bedrock::Safety::RedactableString const& $getPreviewItemName() const;

    MCNAPI ::Bedrock::Safety::RedactableString const& $getItemName() const;

    MCNAPI void $updatePreviewItem();

    MCNAPI ::ItemStackBase const& $getTakeableItemStackBase(::SlotData const& slot) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $handleTakeAmount(::SlotData const& dstSlot, int amount, ::SlotData const& srcSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $handleTakeAll(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $handlePlaceAll(::SelectedSlotInfo const& selected, ::SlotData const& dstSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $handleTakeHalf(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $handlePlaceOne(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $handlePlaceAmount(::SlotData const& srcSlot, int amount, ::SlotData const& dstSlot);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int $handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int $handleAutoPlaceStack(
        ::SlotData const&                     srcSlot,
        ::ItemTakeType                        takeType,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    MCNAPI void $handleSplitSingle(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    MCNAPI void
    $handleSplitMultiple(::SlotData const& selected, ::ItemInstance const& itemTemplate, ::SlotData const& dstSlot);

    MCNAPI void $handleSplitMultiple(
        ::SelectedSlotInfo const& selected,
        ::ItemInstance const&     itemTemplate,
        ::SlotData const&         dstSlot
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $handleCoalesce(
        ::SlotData const&                   dstSlot,
        ::std::vector<::std::string> const& coalesceOrder,
        ::std::string const&                coalesceSrc
    );

    MCNAPI bool $handleSwap(::SlotData const& slotA, ::SlotData const& slotB);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool $handleDrop(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $handleDrop(::SlotData const& srcSlot, ::ItemTransferAmount const transferAmount);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool $handleDestroy(::SelectedSlotInfo const& selected, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $handleDestroy(::SelectedSlotInfo const& selected, ::ItemTransferAmount const transferAmount);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool $handleDestroy(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $handleDestroy(::SlotData const& srcSlot, ::ItemTransferAmount const transferAmount);
#endif

#if defined(LL_PLAT_C)
    MCNAPI bool $handleConsume(::SlotData const& srcSlot, ::ItemTransferAmount transferAmount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $handleConsume(::SlotData const& srcSlot, ::ItemTransferAmount const transferAmount);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool $handleAddToStack(::SlotData const& dstSlot, ::SlotData const& srcSlot, ::ItemTakeType type);

    MCNAPI void $closeContainers();

    MCNAPI bool $isOutputSlot(::std::string const& collectionName) const;
#endif

#if defined(LL_PLAT_C)
    MCNAPI void $_updateItemStackRequest(
        ::ContainerScreenRequestActionType,
        ::ContainerScreenActionResult const&,
        ::ItemStackRequestScope&
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::CreateContainerItemScope
    $_makeCreateItemScope(::SlotData const& srcSlot, ::ItemTransferAmount const& takeAmount);

    MCNAPI void $_onItemTransferredFrom(::ItemInstance const& stack, ::SlotData const& srcSlot);

    MCNAPI void $_onItemTransferredTo(::ItemInstance const& stack, ::SlotData const& dstSlot);

    MCNAPI void $_onItemAcquired(::ItemInstance const& stack, ::SlotData const& srcSlot);

    MCNAPI void $_onItemPlaced(::ItemInstance const& stack, ::SlotData const& dstSlot);

    MCNAPI void $_onContainerScreenAction(::ContainerScreenActionResult const& result);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void $_updateItemStackRequest(
        ::ContainerScreenRequestActionType,
        ::ContainerScreenActionResult const&,
        ::ItemStackRequestScope&
    );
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
