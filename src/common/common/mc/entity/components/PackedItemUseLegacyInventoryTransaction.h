#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/transaction/ItemUseInventoryTransaction.h"

// auto generated forward declare list
// clang-format off
struct ItemStackLegacyRequestIdTag;
struct LegacySetSlot;
// clang-format on

struct PackedItemUseLegacyInventoryTransaction {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStackLegacyRequestId     mID;
    ::std::vector<::LegacySetSlot> mSlots;
    ::ItemUseInventoryTransaction  mTransaction;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI PackedItemUseLegacyInventoryTransaction(::PackedItemUseLegacyInventoryTransaction const&);

    MCNAPI ~PackedItemUseLegacyInventoryTransaction();

    MCNAPI ::PackedItemUseLegacyInventoryTransaction& operator=(::PackedItemUseLegacyInventoryTransaction const&);

    MCNAPI ::PackedItemUseLegacyInventoryTransaction& operator=(::PackedItemUseLegacyInventoryTransaction&&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::PackedItemUseLegacyInventoryTransaction const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
