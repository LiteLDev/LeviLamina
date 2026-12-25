#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/containers/controllers/ContainerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/inventory/network/ItemStackNetIdVariant.h"
#include "mc/world/inventory/network/TypedClientNetId.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#endif
#include "mc/world/item/ItemStack.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class ContainerModel;
#if !defined(LL_PLAT_S)
class ItemStackBase;
#endif
#if defined(LL_PLAT_S)
struct ItemStackNetIdTag;
#endif
// clang-format on

class TradeIngredientContainerController : public ::ContainerController {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemStack mItem;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isItemAllowed(::ItemStackBase const& item) const /*override*/;

#if !defined(LL_PLAT_S)
    virtual ~TradeIngredientContainerController() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit TradeIngredientContainerController(::std::shared_ptr<::ContainerModel> containerModel);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit TradeIngredientContainerController(::std::shared_ptr<::ContainerModel> containerModel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TradeIngredientContainerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::ContainerModel> containerModel);
#endif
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
#if !defined(LL_PLAT_S)
    MCNAPI bool $isItemAllowed(::ItemStackBase const& item) const;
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
