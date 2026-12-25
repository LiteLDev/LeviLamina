#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/inventory/network/ContainerScreenContext.h"
#include "mc/world/inventory/simulation/ContainerScreenRequestActionType.h"
#include "mc/world/inventory/simulation/ContainerValidationCaller.h"
#include "mc/world/inventory/simulation/ContainerValidationDebug.h"

// auto generated forward declare list
// clang-format off
class Container;
class ContainerScreenValidatorBase;
class ContainerValidationBase;
class ItemStack;
class SimpleSparseContainer;
#if !defined(LL_PLAT_S)
struct ContainerIterationRange;
#endif
struct ContainerValidationCraftInputs;
struct ContainerValidationCraftResult;
struct ContainerValidationLayer;
struct ContainerValidationResult;
struct ContainerValidationSlotData;
struct ContainerValidationSlotInfo;
// clang-format on

class ContainerScreenValidation {
public:
    // member variables
    // NOLINTBEGIN
    ::ContainerScreenContext                          mScreenContext;
    ::ContainerValidationCaller                       mCaller;
    ::std::unordered_map<::FullContainerName, uint64> mContainerIndexMap;
    ::std::unordered_map<::FullContainerName, ::std::shared_ptr<::ContainerValidationBase const>>
                                                                              mContainerValidatorMap;
    ::std::unordered_map<::FullContainerName, ::std::shared_ptr<::Container>> mPredictiveContainers;
    ::std::unique_ptr<::ContainerScreenValidatorBase>                         mContainerScreenValidator;
    ::std::vector<::ContainerValidationLayer>                                 mValidationStack;
    ::ContainerValidationDebug const                                          mDebug;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ContainerScreenValidation();

#if !defined(LL_PLAT_A)
    virtual ::ContainerValidationResult
    tryCraft(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar numCrafts);
#endif

#if defined(LL_PLAT_A)
    virtual ::ContainerValidationResult
    tryCraft(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar const numCrafts);
#endif

#if !defined(LL_PLAT_A)
    virtual ::ContainerValidationCraftResult
    getCraftResults(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar numCrafts);
#endif

#if defined(LL_PLAT_A)
    virtual ::ContainerValidationCraftResult
    getCraftResults(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar const numCrafts);
#endif

    virtual ::ContainerValidationResult tryActivate();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ContainerScreenValidation(
        ::ContainerScreenContext const&                                           screenContext,
        ::ContainerValidationCaller                                               caller,
        ::std::unordered_map<::FullContainerName, ::std::shared_ptr<::Container>> predictiveContainers
    );

    MCNAPI void _commit();

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ContainerValidationSlotInfo _createContainerValidatorSlotInfo(
        ::ContainerValidationSlotData const& slotData
    );

    MCNAPI bool _dropItems();

    MCNAPI bool _propagateContainers();

#if !defined(LL_PLAT_A)
    MCNAPI bool
    _tryMoveItem(::ContainerValidationSlotInfo& srcValidatorPair, ::ContainerValidationSlotInfo& dstValidatorPair);
#endif

    MCNAPI ::ItemStack _tryRemoveItem(::ContainerValidationSlotInfo& slotInfo, int amount);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int _trySetItem(
        ::ContainerValidationSlotInfo& slotInfo,
        ::ItemStack const&             stack,
        bool                           isWholeStackTransfer,
        bool                           allowPartialSuccess,
        bool                           isInternalTransfer
    );

#if !defined(LL_PLAT_A)
    MCAPI ::ContainerValidationResult _tryTransferSpecial(
        ::ContainerValidationSlotData const& srcSlotData,
        int                                  transferAmount,
        ::ContainerScreenRequestActionType   actionType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationResult _tryTransferSpecial(
        ::ContainerValidationSlotData const&     srcSlotData,
        int const                                transferAmount,
        ::ContainerScreenRequestActionType const actionType
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::ContainerIterationRange>
    getContainerIterator(::ContainerValidationSlotData const& slotData);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::shared_ptr<::SimpleSparseContainer> getOrCreateSparseContainer(
        ::FullContainerName const& containerEnumName
    );

#if defined(LL_PLAT_A)
    MCNAPI bool isCraftingImplemented();
#endif

#if defined(LL_PLAT_C)
    MCNAPI void postRequest();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool tryCommitActionResults();

#if !defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationResult tryConsume(::ContainerValidationSlotData const& srcSlotData, int transferAmount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationResult
    tryConsume(::ContainerValidationSlotData const& srcSlotData, int const transferAmount);

    MCNAPI ::ContainerValidationResult
    tryDestroy(::ContainerValidationSlotData const& srcSlotData, int const transferAmount);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationResult
    tryDrop(::ContainerValidationSlotData const& srcSlotData, int transferAmount, bool dropRandomly);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationResult
    tryDrop(::ContainerValidationSlotData const& srcSlotData, int const transferAmount, bool const dropRandomly);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ContainerValidationResult trySwap(
        ::ContainerValidationSlotData const& srcSlotData,
        ::ContainerValidationSlotData const& dstSlotData
    );

#if !defined(LL_PLAT_A)
    MCAPI ::ContainerValidationResult tryTransfer(
        ::ContainerValidationSlotData const& srcSlotData,
        ::ContainerValidationSlotData const& dstSlotData,
        int                                  transferAmount,
        bool                                 isAllowingPartialTransfer
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationResult tryTransfer(
        ::ContainerValidationSlotData const& srcSlotData,
        ::ContainerValidationSlotData const& dstSlotData,
        int const                            transferAmount,
        bool                                 isAllowingPartialTransfer
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerScreenValidation();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::ContainerScreenValidation> makeContainerScreenValidation(
        ::ContainerScreenContext const&                                           screenContext,
        ::ContainerValidationCaller                                               caller,
        ::std::unordered_map<::FullContainerName, ::std::shared_ptr<::Container>> predictiveContainers
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::ContainerScreenContext const&                                           screenContext,
        ::ContainerValidationCaller                                               caller,
        ::std::unordered_map<::FullContainerName, ::std::shared_ptr<::Container>> predictiveContainers
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationResult
    $tryCraft(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar numCrafts);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationResult
    $tryCraft(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar const numCrafts);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationCraftResult
    $getCraftResults(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar numCrafts);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ContainerValidationCraftResult
    $getCraftResults(::std::unique_ptr<::ContainerValidationCraftInputs> craftInputs, uchar const numCrafts);
#endif

    MCNAPI ::ContainerValidationResult $tryActivate();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
