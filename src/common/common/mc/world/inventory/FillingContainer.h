#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/Container.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ItemStack;
class ListTag;
class Player;
class SaveContext;
// clang-format on

class FillingContainer : public ::Container {
public:
    // FillingContainer inner types define
    using ItemList = ::std::vector<::ItemStack>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ItemStack> mItems;
    ::Player*                  mPlayer;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FillingContainer() /*override*/;

    virtual int removeResource(::ItemStack const& item, bool requireExactAux, bool requireExactData, int maxCount);

    virtual void swapSlots(int from, int to);

    virtual bool add(::ItemStack& item);

    virtual bool canAdd(::ItemStack const& item) const;

    virtual void removeItem(int slot, int count) /*override*/;

    virtual void clearSlot(int slot);

    virtual int clearInventory(int resizeTo);

    virtual ::std::unique_ptr<::ListTag> saveToTag(::SaveContext const& saveContext) const;

    virtual void loadFromTag(::ListTag const& inventoryList);

    virtual void setItem(int slot, ::ItemStack const& item) /*override*/;

    virtual void setItemWithForceBalance(int slot, ::ItemStack const& item, bool forceBalanced) /*override*/;

    virtual ::ItemStack const& getItem(int slot) const /*override*/;

    virtual int getMaxStackSize() const /*override*/;

    virtual int getContainerSize() const /*override*/;

    virtual void startOpen(::Actor& actor) /*override*/;

    virtual void serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    ) /*override*/;

    virtual void _trySetInSlot(::ItemStack& item, int const& slot, int const& inventorySize, int& backCompatOffset);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FillingContainer(::Player* player, int numTotalSlots, ::SharedTypes::Legacy::ContainerType containerType);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int _addResource(::ItemStack const& item);

#if defined(LL_PLAT_A)
    MCNAPI void _doDrop(::ItemStack& item, bool randomly);

    MCNAPI int _getFreeSlot() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int _getSlotWithRemainingSpace(::ItemStack const& newItem) const;

#if defined(LL_PLAT_A)
    MCNAPI bool _isCreative() const;

    MCNAPI void _release(int slot);

    MCNAPI int getHotbarSize() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) int getSlotWithItem(::ItemStack const& item, bool checkAux, bool checkData) const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasResource(int type);
#endif

    MCNAPI bool removeResource(int type);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FillingContainer(::Player* player, int numTotalSlots, ::SharedTypes::Legacy::ContainerType containerType);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FillingContainer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Player* player, int numTotalSlots, ::SharedTypes::Legacy::ContainerType containerType);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    int $removeResource(::ItemStack const& item, bool requireExactAux, bool requireExactData, int maxCount);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $swapSlots(int from, int to);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $add(::ItemStack& item);

    MCNAPI bool $canAdd(::ItemStack const& item) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $removeItem(int slot, int count);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $clearSlot(int slot);

    LL_PLATVAL_CA(MCAPI, MCNAPI) int $clearInventory(int resizeTo);

    MCNAPI ::std::unique_ptr<::ListTag> $saveToTag(::SaveContext const& saveContext) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $loadFromTag(::ListTag const& inventoryList);

    MCNAPI void $setItem(int slot, ::ItemStack const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $setItemWithForceBalance(int slot, ::ItemStack const& item, bool forceBalanced);

    MCNAPI ::ItemStack const& $getItem(int slot) const;

    MCNAPI int $getMaxStackSize() const;

    MCNAPI int $getContainerSize() const;

    MCNAPI void $startOpen(::Actor& actor);

    MCNAPI void $serverInitItemStackIds(
        int                                            containerSlot,
        int                                            count,
        ::std::function<void(int, ::ItemStack const&)> onNetIdChanged
    );

    MCNAPI void $_trySetInSlot(::ItemStack& item, int const& slot, int const& inventorySize, int& backCompatOffset);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
