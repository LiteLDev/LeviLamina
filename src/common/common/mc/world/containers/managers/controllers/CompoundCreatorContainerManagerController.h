#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/containers/IContainerTransfer.h"
#endif
#include "mc/world/containers/SlotData.h"
#include "mc/world/containers/controllers/ItemTakeType.h"
#include "mc/world/containers/managers/controllers/ContainerManagerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/containers/managers/controllers/ContainerSplitControl.h"
#include "mc/world/containers/managers/controllers/CraftableCompounds.h"
#include "mc/world/inventory/network/ContainerScreenContext.h"
#include "mc/world/inventory/simulation/AutoPlaceTarget.h"
#include "mc/world/inventory/simulation/ContainerScreenSimulation.h"
#include "mc/world/inventory/simulation/ContainerScreenValidation.h"
#include "mc/world/inventory/simulation/ContainerSimulationSplitStack.h"
#include "mc/world/inventory/simulation/ContainerValidationSlotData.h"
#endif
#include "mc/world/item/ItemInstance.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemStackBase.h"
#include "mc/world/level/BlockPos.h"
#endif

// auto generated forward declare list
// clang-format off
class CompoundCreatorContainerManagerModel;
#if !defined(LL_PLAT_S)
class CraftableCompounds;
class ItemStackBase;
#endif
struct AutoPlaceItem;
struct AutoPlaceResult;
struct CreateContainerItemScope;
struct ItemTransferAmount;
// clang-format on

class CompoundCreatorContainerManagerController : public ::ContainerManagerController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::CompoundCreatorContainerManagerModel> mModel;
    ::std::unique_ptr<::CraftableCompounds>                 mCraftableCompounds;
    ::SlotData const                                        mCreatedItemOutputSlot;
    ::ItemInstance                                          mResultItemPreview;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CompoundCreatorContainerManagerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CompoundCreatorContainerManagerController() /*override*/;
#endif

    virtual ::ItemStackBase const& getTakeableItemStackBase(::SlotData const& slot) const /*override*/;

    virtual bool handleTakeAmount(::SlotData const& dstSlot, int amount, ::SlotData const& srcSlot) /*override*/;

    virtual bool handleTakeAll(::SlotData const& dstSlot, ::SlotData const& srcSlot) /*override*/;

    virtual bool handleTakeHalf(::SlotData const& dstSlot, ::SlotData const& srcSlot) /*override*/;

    virtual int handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    ) /*override*/;

    virtual bool
    handleAddToStack(::SlotData const& dstSlot, ::SlotData const& srcSlot, ::ItemTakeType type) /*override*/;

    virtual bool isOutputSlot(::std::string const& collectionName) const /*override*/;

    virtual void _onItemAcquired(::ItemInstance const& stack, ::SlotData const& srcSlot) /*override*/;

    virtual ::CreateContainerItemScope
    _makeCreateItemScope(::SlotData const& srcSlot, ::ItemTransferAmount const& amount) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit CompoundCreatorContainerManagerController(
        ::std::weak_ptr<::CompoundCreatorContainerManagerModel> containerManagerModel
    );

    MCNAPI bool _handleTransferCraft(::SlotData const& srcSlot, ::SlotData const& dstSlot, ::ItemTransferAmount amount);

    MCNAPI void _updateResultPreview();

    MCNAPI ::std::string getOutputFormula();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isStillValid(float pickRange);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit CompoundCreatorContainerManagerController(
        ::std::weak_ptr<::CompoundCreatorContainerManagerModel> containerManagerModel
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompoundCreatorContainerManagerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::weak_ptr<::CompoundCreatorContainerManagerModel> containerManagerModel);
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
    MCNAPI ::ItemStackBase const& $getTakeableItemStackBase(::SlotData const& slot) const;

    MCNAPI bool $handleTakeAmount(::SlotData const& dstSlot, int amount, ::SlotData const& srcSlot);

    MCNAPI bool $handleTakeAll(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    MCNAPI bool $handleTakeHalf(::SlotData const& dstSlot, ::SlotData const& srcSlot);

    MCNAPI int $handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    MCNAPI bool $handleAddToStack(::SlotData const& dstSlot, ::SlotData const& srcSlot, ::ItemTakeType type);

    MCNAPI bool $isOutputSlot(::std::string const& collectionName) const;

    MCNAPI void $_onItemAcquired(::ItemInstance const& stack, ::SlotData const& srcSlot);

    MCNAPI ::CreateContainerItemScope
    $_makeCreateItemScope(::SlotData const& srcSlot, ::ItemTransferAmount const& amount);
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
