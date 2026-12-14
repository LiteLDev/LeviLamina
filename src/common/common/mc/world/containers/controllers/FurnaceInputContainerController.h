#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#if defined(LL_PLAT_S)
#include "mc/world/containers/controllers/ContainerController.h"
#endif
#include "mc/world/containers/controllers/FurnaceContainerController.h"
#if defined(LL_PLAT_S)
#include "mc/world/item/ItemInstance.h"
#include "mc/world/item/ItemStackBase.h"
#endif

// auto generated forward declare list
// clang-format off
class ContainerModel;
#if !defined(LL_PLAT_S)
class ItemStackBase;
#endif
class Recipes;
// clang-format on

class FurnaceInputContainerController : public ::FurnaceContainerController {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString mRecipeTag;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    virtual ~FurnaceInputContainerController() /*override*/ = default;
#endif

#if !defined(LL_PLAT_S)
    virtual ~FurnaceInputContainerController() /*override*/;
#endif

    virtual bool isItemFiltered(::Recipes const& recipes, ::ItemStackBase const& item) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI FurnaceInputContainerController(
        ::std::shared_ptr<::ContainerModel> containerModel,
        ::HashedString const&               recipeTag
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FurnaceInputContainerController(
        ::std::shared_ptr<::ContainerModel> containerModel,
        ::HashedString const&               recipeTag
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FurnaceInputContainerController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::shared_ptr<::ContainerModel> containerModel, ::HashedString const& recipeTag);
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
    MCNAPI bool $isItemFiltered(::Recipes const& recipes, ::ItemStackBase const& item) const;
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
