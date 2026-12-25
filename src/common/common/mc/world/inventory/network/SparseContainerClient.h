#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/world/Container.h"
#include "mc/world/ContainerContentChangeListener.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/inventory/network/IPlayerContainerSetter.h"
#include "mc/world/inventory/network/ISparseContainerSetListener.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#endif
#include "mc/world/inventory/network/SparseContainer.h"
#if defined(LL_PLAT_S)
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#endif
#include "mc/world/inventory/simulation/SparseContainerBackingSetType.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Container;
class IPlayerContainerSetter;
class ISparseContainerSetListener;
class ItemStack;
class Player;
namespace Bedrock::Safety { class RedactableString; }
#endif
struct ItemStackNetIdTag;
#if !defined(LL_PLAT_S)
struct ItemStackRequestIdTag;
template <typename T0, typename T1, T1 T2> class TypedClientNetId;
template <typename T0, typename T1, T1 T2> class TypedServerNetId;
#endif
template <typename T0, typename T1> class BidirectionalUnorderedMap;
// clang-format on

class SparseContainerClient : public ::SparseContainer {
public:
    // SparseContainerClient inner types define
    enum class PushSlotPredictionResult : int {
        Succeeded                  = 0,
        FailedWithFuturePrediction = 1,
        FailedWithError            = 2,
    };

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~SparseContainerClient() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~SparseContainerClient() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SparseContainerClient(
        ::Container&                                     backingContainer,
        ::SparseContainerBackingSetType                  backingSetType,
        bool                                             isItemStackNetManagerEnabled,
        ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
        ::std::unique_ptr<::IPlayerContainerSetter>      playerSetter
    );
#endif

    MCNAPI void _networkUpdateItem(int slot, ::ItemStack const& newItem);

#if !defined(LL_PLAT_S)
    MCNAPI void _pushHistoricPredictionItem(
        int                                        slot,
        int                                        amount,
        ::ItemStackNetId const&                    itemStackNetId,
        ::Bedrock::Safety::RedactableString const& customName,
        short                                      durabilityCorrection,
        ::ItemStack&&                              item
    );

    MCNAPI ::ItemStack const&
    _setCreatedItem(::ItemStackRequestId const& currentRequestId, int slot, ::ItemStack const& item);

    MCNAPI void clearAllPredictions(::ItemStackRequestId const& requestId, bool shouldBeEmpty, ::Player& player);

    MCNAPI ::SparseContainerClient::PushSlotPredictionResult tryPushSlotPrediction(
        ::ItemStackRequestId const&                requestId,
        int                                        requestedSlot,
        int                                        backingSlot,
        int                                        amount,
        ::ItemStackNetId const&                    itemStackNetId,
        ::Bedrock::Safety::RedactableString const& customName,
        ::ItemStack*                               zeroedOutItem,
        short                                      durabilityCorrection
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SparseContainerClient(
        ::Container&                                     backingContainer,
        ::SparseContainerBackingSetType                  backingSetType,
        bool                                             isItemStackNetManagerEnabled,
        ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
        ::std::unique_ptr<::IPlayerContainerSetter>      playerSetter
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SparseContainerClient();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::std::string const
    getPushSlotPredictionResultName(::SparseContainerClient::PushSlotPredictionResult result);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::BidirectionalUnorderedMap<::SparseContainerClient::PushSlotPredictionResult, ::std::string> const&
    pushSlotPredictionResultMap();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Container&                                     backingContainer,
        ::SparseContainerBackingSetType                  backingSetType,
        bool                                             isItemStackNetManagerEnabled,
        ::std::unique_ptr<::ISparseContainerSetListener> netManagerSetter,
        ::std::unique_ptr<::IPlayerContainerSetter>      playerSetter
    );
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftableForContainer();
#endif

#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftableForContainerContentChangeListener();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
