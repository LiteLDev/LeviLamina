#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/FullContainerName.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/ItemStackRequestAction.h"
#include "mc/world/inventory/network/ItemStackRequestActionTransferBase.h"
#include "mc/world/inventory/network/ItemStackRequestSlotInfo.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"

// auto generated forward declare list
// clang-format off
struct ItemStackNetIdTag;
// clang-format on

class ItemStackRequestActionTake : public ::ItemStackRequestActionTransferBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackRequestActionTake() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestActionTake(
        uchar                             amount,
        ::ItemStackRequestSlotInfo const& src,
        ::ItemStackRequestSlotInfo const& dst
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestActionTake() = default;

#if !defined(LL_PLAT_A)
    ItemStackRequestActionTake(
        uchar                             amount,
        ::ItemStackRequestSlotInfo const& src,
        ::ItemStackRequestSlotInfo const& dst
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(uchar amount, ::ItemStackRequestSlotInfo const& src, ::ItemStackRequestSlotInfo const& dst);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
