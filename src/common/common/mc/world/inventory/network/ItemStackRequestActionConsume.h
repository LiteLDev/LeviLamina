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

class ItemStackRequestActionConsume : public ::ItemStackRequestActionTransferBase {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemStackRequestActionConsume() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ItemStackRequestActionConsume(uchar amount, ::ItemStackRequestSlotInfo const& src);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestActionConsume() = default;

#if defined(LL_PLAT_S)
    ItemStackRequestActionConsume(uchar amount, ::ItemStackRequestSlotInfo const& src);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(uchar amount, ::ItemStackRequestSlotInfo const& src);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
