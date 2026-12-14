#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/world/containers/controllers/ContainerController.h"
#endif
#include "mc/world/containers/controllers/CraftingContainerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class ContainerModel;
#if !defined(LL_PLAT_S)
class ItemInstance;
class ItemStackBase;
#endif
class Recipes;
// clang-format on

class CreativeContainerController : public ::CraftingContainerController {
public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~CreativeContainerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~CreativeContainerController() /*override*/;
#endif

    virtual int getBackgroundStyle(int slot, bool inventoryContainsItem) const /*override*/;

    virtual bool isItemFiltered(::Recipes const&, ::ItemStackBase const& item) const /*override*/;

    virtual ::ItemInstance const& getRecipeItem(int index) const /*override*/;

    virtual bool canRemove(int slot, int removeCount) const /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit CreativeContainerController(::std::shared_ptr<::ContainerModel>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreativeContainerController();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI int $getBackgroundStyle(int slot, bool inventoryContainsItem) const;

    MCNAPI bool $isItemFiltered(::Recipes const&, ::ItemStackBase const& item) const;

    MCNAPI ::ItemInstance const& $getRecipeItem(int index) const;

    MCNAPI bool $canRemove(int slot, int removeCount) const;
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
