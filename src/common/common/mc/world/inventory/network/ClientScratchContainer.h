#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/Container.h"
#include "mc/world/SimpleContainer.h"
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/item/ItemStack.h"
#include "mc/world/item/ItemStackBase.h"

// auto generated forward declare list
// clang-format off
struct ItemStackNetIdTag;
// clang-format on

class ClientScratchContainer : public ::SimpleContainer {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void setItem(int slot, ::ItemStack const& item) /*override*/;

    virtual void serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    ) /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~ClientScratchContainer() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ClientScratchContainer(::Container const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientScratchContainer();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $setItem(int slot, ::ItemStack const& item);

    MCNAPI void $serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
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
