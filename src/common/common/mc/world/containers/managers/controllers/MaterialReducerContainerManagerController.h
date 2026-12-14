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
#include "mc/world/level/BlockPos.h"
#endif

// auto generated forward declare list
// clang-format off
class BlockReducer;
#if !defined(LL_PLAT_S)
class CraftableCompounds;
class ItemStackBase;
#endif
class MaterialReducerContainerManagerModel;
struct AutoPlaceItem;
struct AutoPlaceResult;
#if !defined(LL_PLAT_S)
struct ItemTransferAmount;
#endif
// clang-format on

class MaterialReducerContainerManagerController : public ::ContainerManagerController {
public:
    // MaterialReducerContainerManagerController inner types define
    using ActionScope = ::gsl::final_action<::std::function<void()>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::MaterialReducerContainerManagerModel> mModel;
    ::std::unique_ptr<::CraftableCompounds>                 mCraftableCompounds;
    ::BlockReducer*                                         mBlockReducer;
    bool                                                    mObservingContainers;
    ::SlotData const                                        mCreatedItemOutputSlot;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~MaterialReducerContainerManagerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~MaterialReducerContainerManagerController() /*override*/;
#endif

    virtual bool isOutputSlot(::std::string const& collectionName) const /*override*/;

    virtual void closeContainers() /*override*/;

    virtual bool handlePlaceOne(::SlotData const& srcSlot, ::SlotData const& dstSlot) /*override*/;

    virtual int handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    ) /*override*/;

    virtual bool handleSwap(::SlotData const& slotA, ::SlotData const& slotB) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI explicit MaterialReducerContainerManagerController(
        ::std::weak_ptr<::MaterialReducerContainerManagerModel> containerManagerModel
    );

    MCNAPI void _destroySlot(::SlotData const& slot, ::ItemTransferAmount amount);

    MCNAPI void _fireReducerBlockEntered(::ItemStackBase const& input);

    MCNAPI bool _hasAnyInput();

    MCNAPI bool _hasAnyOutput();

    MCNAPI bool canInputAddToCursor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool isRedemptionInProgress();

    MCNAPI bool isStillValid(float pickRange);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    explicit MaterialReducerContainerManagerController(
        ::std::weak_ptr<::MaterialReducerContainerManagerModel> containerManagerModel
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MaterialReducerContainerManagerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::std::weak_ptr<::MaterialReducerContainerManagerModel> containerManagerModel);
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
    MCNAPI bool $isOutputSlot(::std::string const& collectionName) const;

    MCNAPI void $closeContainers();

    MCNAPI bool $handlePlaceOne(::SlotData const& srcSlot, ::SlotData const& dstSlot);

    MCNAPI int $handleAutoPlace(
        ::SlotData const&                     srcSlot,
        int                                   amount,
        ::std::vector<::AutoPlaceItem> const& autoPlaceOrder,
        ::std::vector<::AutoPlaceResult>&     destinations
    );

    MCNAPI bool $handleSwap(::SlotData const& slotA, ::SlotData const& slotB);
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
