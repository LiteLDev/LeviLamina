#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/containers/controllers/ItemPlaceType.h"
#endif
#include "mc/world/containers/controllers/ItemSetType.h"
#if defined(LL_PLAT_A)
#include "mc/world/containers/models/ContainerExpandStatus.h"
#endif

// auto generated forward declare list
// clang-format off
class ContainerModel;
class ContainerScreenContext;
class ItemInstance;
#if !defined(LL_PLAT_S)
class ItemStack;
#endif
class ItemStackBase;
class Recipes;
struct ItemTransferAmount;
// clang-format on

class ContainerController {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::ContainerModel> mContainerModel;
    bool                              mDrop;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~ContainerController() = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~ContainerController();
#endif

    virtual ::ItemInstance const& getRecipeItem(int index) const;

    virtual bool canRemove(int slot, int removeCount) const;

    virtual bool isItemAllowed(::ItemStackBase const& item) const;

    virtual bool isItemFiltered(::Recipes const& recipes, ::ItemStackBase const& item) const;

    virtual int getBackgroundStyle(int slot, bool inventoryContainsItem) const;

    virtual ::ItemSetType _canSet(
        ::ContainerScreenContext const& context,
        int                             modelSlot,
        ::ItemStackBase const&          item,
        ::ItemTransferAmount            transferAmount
    ) const;

    virtual int
    _getAvailableSetCount(::ContainerScreenContext const& context, int modelSlot, ::ItemStackBase const& item) const;

    virtual bool _canRemove(int modelSlot, int removeCount) const;

    virtual void _onItemChanged(int modelSlot);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ContainerController(::std::weak_ptr<::ContainerModel> containerModel, bool shouldDrop);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool canConsume(int modelSlot, int removeCount) const;

    MCNAPI bool canDestroy(int modelSlot, int removeCount) const;

    MCNAPI bool canDrop(int modelSlot, int removeCount) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool
    canSet(::ContainerScreenContext const& context, int modelSlot, ::ItemStackBase const& item, bool allowSwap) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemSetType canSet(
        ::ContainerScreenContext const& context,
        int                             modelSlot,
        ::ItemStackBase const&          item,
        ::ItemTransferAmount            transferAmount,
        bool                            allowSwap
    ) const;

    MCNAPI int
    getAvailableAddCount(::ContainerScreenContext const& context, int modelSlot, ::ItemStackBase const& fillItem) const;

    MCNAPI int getAvailableAutoPlaceCount(
        ::ContainerScreenContext const& context,
        int                             slot,
        ::ItemStackBase const&          fillItem,
        bool                            allowClobber
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::weak_ptr<::ContainerModel> getContainerModel() const;

    MCNAPI ::std::string const& getContainerName() const;

    MCNAPI int getContainerSize() const;

    MCNAPI ::ContainerExpandStatus getExpandoStatus(int slot) const;

    MCNAPI ::ItemInstance const& getItemInstance(int slot) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemStack const& getItemStack(int slot) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ItemStackBase const& getItemStackBase(int slot) const;

    MCNAPI bool isExpandableItemFiltered(int slot) const;

    MCNAPI bool isItemInstanceBased() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::ItemStack removeItem(int slot, int removeCount);

    MCNAPI bool setItem(
        ::ContainerScreenContext const& context,
        int                             slot,
        ::ItemStack&                    stack,
        ::ItemPlaceType                 type,
        bool                            allowSwap
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool shouldDrop() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ContainerController(::std::weak_ptr<::ContainerModel> containerModel, bool shouldDrop);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ContainerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::weak_ptr<::ContainerModel> containerModel, bool shouldDrop);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::ItemInstance const& $getRecipeItem(int index) const;

    MCNAPI bool $canRemove(int slot, int removeCount) const;

    MCNAPI bool $isItemAllowed(::ItemStackBase const& item) const;

    MCNAPI bool $isItemFiltered(::Recipes const& recipes, ::ItemStackBase const& item) const;

    MCNAPI int $getBackgroundStyle(int slot, bool inventoryContainsItem) const;

    MCNAPI ::ItemSetType $_canSet(
        ::ContainerScreenContext const& context,
        int                             modelSlot,
        ::ItemStackBase const&          item,
        ::ItemTransferAmount            transferAmount
    ) const;

    MCNAPI int
    $_getAvailableSetCount(::ContainerScreenContext const& context, int modelSlot, ::ItemStackBase const& item) const;

    MCNAPI bool $_canRemove(int modelSlot, int removeCount) const;

    MCNAPI void $_onItemChanged(int modelSlot);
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
