#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/inventory/network/ItemStackRequestAction.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/inventory/network/crafting/ItemStackRequestActionCraft.h"
#include "mc/world/inventory/network/crafting/ItemStackRequestActionCraftBase.h"
#include "mc/world/item/ItemDescriptor.h"
#include "mc/world/item/ItemDescriptorCount.h"
#include "mc/world/item/crafting/RecipeIngredient.h"

// auto generated forward declare list
// clang-format off
class BinaryStream;
class ReadOnlyBinaryStream;
namespace Bedrock { template <typename T0, typename T1> class Result; }
struct RecipeNetIdTag;
// clang-format on

class ItemStackRequestActionCraftRecipeAuto
: public ::ItemStackRequestActionCraft<::RecipeNetId, (::ItemStackRequestActionType)13> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::RecipeIngredient> mIngredients;
    uchar                             mNumIngredients;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _write(::BinaryStream& stream) const /*override*/;

    virtual ::Bedrock::Result<void> _read(::ReadOnlyBinaryStream& stream) /*override*/;

    virtual ~ItemStackRequestActionCraftRecipeAuto() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestActionCraftRecipeAuto(::RecipeNetId const& recipeNetId, uchar const numCrafts);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ItemStackRequestActionCraftRecipeAuto(
        ::RecipeNetId const&                     recipeNetId,
        uchar                                    numCrafts,
        ::std::vector<::RecipeIngredient> const& ingredients
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ItemStackRequestActionCraftRecipeAuto(
        ::RecipeNetId const&                     recipeNetId,
        uchar const                              numCrafts,
        ::std::vector<::RecipeIngredient> const& ingredients
    );

    MCNAPI ::std::vector<::RecipeIngredient> const* getIngredients() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ItemStackRequestActionCraftRecipeAuto() = default;

#if !defined(LL_PLAT_A)
    ItemStackRequestActionCraftRecipeAuto(::RecipeNetId const& recipeNetId, uchar const numCrafts);
#endif

#if defined(LL_PLAT_S)
    ItemStackRequestActionCraftRecipeAuto(
        ::RecipeNetId const&                     recipeNetId,
        uchar const                              numCrafts,
        ::std::vector<::RecipeIngredient> const& ingredients
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RecipeNetId const& recipeNetId, uchar const numCrafts);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::RecipeNetId const&                     recipeNetId,
        uchar                                    numCrafts,
        ::std::vector<::RecipeIngredient> const& ingredients
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::RecipeNetId const&                     recipeNetId,
        uchar const                              numCrafts,
        ::std::vector<::RecipeIngredient> const& ingredients
    );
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
    MCNAPI void $_write(::BinaryStream& stream) const;

    MCNAPI ::Bedrock::Result<void> $_read(::ReadOnlyBinaryStream& stream);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
