#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/InventoryMismatchData.h"
#include "mc/network/packet/NormalTransactionData.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/transaction/ItemReleaseInventoryTransaction.h"
#include "mc/world/inventory/transaction/ItemUseInventoryTransaction.h"
#include "mc/world/inventory/transaction/ItemUseOnActorInventoryTransaction.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class BlockPalette;
#endif
class ComplexInventoryTransaction;
struct ItemStackLegacyRequestIdTag;
struct LegacySetSlot;
// clang-format on

struct InventoryTransactionPacketPayload {
public:
    // InventoryTransactionPacketPayload inner types define
    using ComplexTransactionVariant = ::std::variant<
        ::NormalTransactionData,
        ::InventoryMismatchData,
        ::ItemUseInventoryTransaction,
        ::ItemUseOnActorInventoryTransaction,
        ::ItemReleaseInventoryTransaction>;

public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackLegacyRequestId     mLegacyRequestId;
    ::std::vector<::LegacySetSlot> mLegacySetItemSlots;
    ::std::variant<
        ::NormalTransactionData,
        ::InventoryMismatchData,
        ::ItemUseInventoryTransaction,
        ::ItemUseOnActorInventoryTransaction,
        ::ItemReleaseInventoryTransaction>
                                                     mVariantTransaction;
    ::std::unique_ptr<::ComplexInventoryTransaction> mTransaction;
    bool                                             mIsClientSide;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) InventoryTransactionPacketPayload(::std::unique_ptr<::ComplexInventoryTransaction> transaction, bool isClientSide);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~InventoryTransactionPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI ::InventoryTransactionPacketPayload& operator=(::InventoryTransactionPacketPayload&&);

    MCNAPI void postLoadItems(::BlockPalette& blockPalette, bool isClientSide) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InventoryTransactionPacketPayload() = default;

    InventoryTransactionPacketPayload(::InventoryTransactionPacketPayload&&) = default;

#if !defined(LL_PLAT_A)
    ::InventoryTransactionPacketPayload& operator=(::InventoryTransactionPacketPayload&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InventoryTransactionPacketPayload& operator=(InventoryTransactionPacketPayload const&);
    InventoryTransactionPacketPayload(InventoryTransactionPacketPayload const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::std::unique_ptr<::ComplexInventoryTransaction> transaction, bool isClientSide);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
