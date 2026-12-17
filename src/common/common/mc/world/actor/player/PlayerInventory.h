#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/ContainerContentChangeListener.h"
#include "mc/world/ContainerID.h"
#include "mc/world/ContainerSizeChangeListener.h"
#include "mc/world/item/ItemStack.h"

// auto generated forward declare list
// clang-format off
class HudContainerManagerModel;
class Inventory;
#if defined(LL_PLAT_A)
struct PlayerInventorySlotData;
#endif
// clang-format on

class PlayerInventory : public ::ContainerSizeChangeListener, public ::ContainerContentChangeListener {
public:
    // member variables
    // NOLINTBEGIN
    int                                         mSelected;
    ::ItemStack                                 mInfiniteItem;
    ::ContainerID                               mSelectedContainerId;
    ::std::unique_ptr<::Inventory>              mInventory;
    ::std::vector<::ItemStack>                  mComplexItems;
    ::std::weak_ptr<::HudContainerManagerModel> mHudContainerManager;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerInventory() /*override*/;

    virtual void containerSizeChanged(int size) /*override*/;

    virtual void containerContentChanged(int slot) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::std::weak_ptr<::HudContainerManagerModel> _getHudContainerManagerModel() const;

    MCNAPI bool add(::ItemStack& item, bool linkEmptySlot);

    MCNAPI void addListener(::ContainerContentChangeListener* listener);

    MCNAPI bool canAdd(::ItemStack const& item) const;

    MCNAPI void clearInventoryWithDefault(bool isCreative);

    MCNAPI void clearSlot(int slot, ::ContainerID containerId);
#endif

    MCNAPI void clearVanishEnchantedItemsOnDeath();

#if !defined(LL_PLAT_S)
    MCNAPI bool dropSlot(int slot, bool onlyClearContainer, bool dropAll, ::ContainerID containerId, bool randomly);
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getContainerSize(::ContainerID containerId) const;

    MCNAPI int getFirstEmptySlot() const;

    MCNAPI int getHotbarSize() const;

    MCNAPI ::ItemStack const& getItem(int slot, ::ContainerID containerId) const;

    MCNAPI ::ContainerID getSelectedContainerId();

    MCNAPI ::ItemStack const& getSelectedItem() const;

    MCNAPI ::PlayerInventorySlotData getSelectedSlot() const;

    MCNAPI int getSlotWithItem(::ItemStack const& item, bool checkAux, bool checkData) const;

    MCNAPI ::std::vector<::ItemStack const*> getSlots() const;

    MCNAPI void removeItem(int slot, int count, ::ContainerID containerId);

    MCNAPI void removeListener(::ContainerContentChangeListener* listener);

    MCNAPI bool removeResource(int type);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool selectSlot(int slot, ::ContainerID containerId);

#if defined(LL_PLAT_A)
    MCNAPI void
    serverInitItemStackIds(int containerSlot, int count, ::std::function<void(int, ::ItemStack const&)> onNetIdChanged);

    MCNAPI void setContainerChanged(int slot);

    MCNAPI void setContainerSize(int size, ::ContainerID containerId);

    MCNAPI void setItem(int slot, ::ItemStack const& item, ::ContainerID containerId, bool forceBalanced);

    MCNAPI void setupDefaultInventory();

    MCNAPI void swapSlots(int from, int to);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PlayerInventory(::std::unique_ptr<::Inventory>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerInventory();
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
    MCNAPI void $containerSizeChanged(int size);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $containerContentChanged(int slot);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForContainerContentChangeListener();
#endif
    // NOLINTEND
};

// virtual function this bases
// NOLINTBEGIN
// clang-format off
#if !defined(LL_PLAT_A)
LL_VIRTUAL_THIS_BASE(::PlayerInventory, $containerContentChanged, void(int), ::ContainerContentChangeListener);
#endif
// clang-format on
// NOLINTEND
