#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/FillingContainer.h"

// auto generated forward declare list
// clang-format off
class ItemStack;
class Player;
// clang-format on

class Inventory : public ::FillingContainer {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Inventory() /*override*/;

    virtual void init() /*override*/;

    virtual bool add(::ItemStack& item) /*override*/;

    virtual bool canAdd(::ItemStack const& item) const /*override*/;

    virtual int getFirstEmptySlot() const;

    virtual int getEmptySlotsCount() const /*override*/;

    virtual void setContainerSize(int size);

    virtual void setItem(int slot, ::ItemStack const& item) /*override*/;

    virtual void setItemWithForceBalance(int slot, ::ItemStack const& item, bool forceBalanced) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void dropSlot(int slot, bool onlyClearContainer, bool dropAll, bool randomly);
#endif

    MCNAPI void setupDefault();

    MCNAPI void tick(int selectedSlot);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Inventory(::Inventory const&) = default;

    explicit Inventory(::Player*);

    ::Inventory& operator=(::Inventory const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Inventory();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $init();

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $add(::ItemStack& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $canAdd(::ItemStack const& item) const;

    MCNAPI int $getFirstEmptySlot() const;

    MCNAPI int $getEmptySlotsCount() const;

    MCNAPI void $setContainerSize(int size);

    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $setItem(int slot, ::ItemStack const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setItemWithForceBalance(int slot, ::ItemStack const& item, bool forceBalanced);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
