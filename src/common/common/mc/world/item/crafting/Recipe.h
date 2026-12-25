#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/platform/UUID.h"
#include "mc/world/item/crafting/RecipeIngredient.h"
#include "mc/world/item/crafting/RecipeUnlockingRequirement.h"

// auto generated inclusion list
#include "mc/deps/core/sem_ver/SemVersion.h"
#include "mc/deps/core/string/HashedString.h"
#include "mc/platform/UUID.h"
#include "mc/world/inventory/network/TypedServerNetId.h"
#include "mc/world/item/crafting/RecipeUnlockingRequirement.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class BlockPalette;
#endif
class CompoundTag;
#if !defined(LL_PLAT_S)
class ContainerModel;
#endif
class CraftingContainer;
class CraftingContext;
class ItemDescriptor;
class ItemInstance;
class ItemStack;
class NetworkItemInstanceDescriptor;
class RecipeIngredient;
#if !defined(LL_PLAT_S)
struct IngredientSearchResults;
#endif
struct RecipeNetIdTag;
// clang-format on

class Recipe {
public:
    // Recipe inner types declare
    // clang-format off
    class Results;
    struct ConstructionContext;
    // clang-format on

    // Recipe inner types define
    enum class IngredientSearchMode : int {
        AllPermutations  = 0,
        FirstPermutation = 1,
    };

    using Ingredients = ::std::vector<::RecipeIngredient>;

    using ResultList = ::std::vector<::ItemInstance>;

    using UnloadedItemInstanceResultList = ::std::vector<::NetworkItemInstanceDescriptor>;

    class Results {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                           mResultsAreLoaded;
        ::std::vector<::ItemInstance>                  mResults;
        ::std::vector<::NetworkItemInstanceDescriptor> mUnloadedResults;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI explicit Results(::std::vector<::ItemInstance> const& results);

#if defined(LL_PLAT_A)
        MCNAPI explicit Results(::std::vector<::NetworkItemInstanceDescriptor> const& results);
#endif

        LL_PLATVAL_CA(MCAPI, MCNAPI) ~Results();

#if !defined(LL_PLAT_S)
        LL_PLATVAL_CA(MCAPI, MCNAPI) void load(::BlockPalette const& blockPalette) const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit Results(::std::vector<::NetworkItemInstanceDescriptor> const& results);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Results();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor(::std::vector<::ItemInstance> const& results);

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::std::vector<::NetworkItemInstanceDescriptor> const& results);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

    struct ConstructionContext {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                     recipeId;
        ::std::vector<::RecipeIngredient> ingredients;
        ::Recipe::Results                 results;
        ::HashedString                    tag;
        int                               priority;
        ::mce::UUID const*                uuid;
        ::RecipeUnlockingRequirement      unlockingRequirement;
        ::SemVersion                      formatVersion;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) ~ConstructionContext();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::string                     mRecipeId;
    ::mce::UUID                       mMyId;
    int                               mWidth;
    int                               mHeight;
    int                               mPriority;
    ::RecipeNetId                     mRecipeNetId;
    ::std::vector<::RecipeIngredient> mMyIngredients;
    ::Recipe::Results                 mResults;
    ::RecipeUnlockingRequirement      mUnlockingRequirement;
    ::SemVersion                      mRecipeDataVersion;
    ::HashedString                    mTag;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Recipe();

    virtual ::std::vector<::ItemInstance> const&
    assemble(::CraftingContainer& craftingContainer, ::CraftingContext& craftingContext) const = 0;

    virtual int getCraftingSize() const = 0;

    virtual ::RecipeIngredient const& getIngredient(int x, int y) const = 0;

    virtual bool isShapeless() const = 0;

    virtual bool
    matches(::CraftingContainer const& craftingContainer, ::CraftingContext const& craftingContext) const = 0;

    virtual int size() const = 0;

    virtual ::mce::UUID const& getId() const;

    virtual ::std::vector<::ItemInstance> const& getResultItems() const;

    virtual bool isMultiRecipe() const;

    virtual bool hasDataDrivenResult() const;

    virtual bool
    itemValidForRecipe(::ItemDescriptor const& recipeItem, ::ItemStack const& item, ::CraftingContext const*) const;

    virtual bool itemsMatch(::ItemDescriptor const& lhs, ::ItemDescriptor const& rhs) const;

    virtual bool
    itemsMatch(::ItemDescriptor const& lhs, ::ItemDescriptor const& rhs, ::CompoundTag const* rhsTag) const;

    virtual uint64 getIngredientsHash() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) explicit Recipe(::Recipe::ConstructionContext&& context);

#if !defined(LL_PLAT_S)
    MCNAPI ::IngredientSearchResults checkContainerItemsForUsability(
        ::std::vector<::ContainerModel*> const& containers,
        ::CraftingContext const*                craftingContext,
        ::Recipe::IngredientSearchMode          searchMode
    ) const;
#endif

    MCNAPI int countQuantityOfIngredient(::ItemInstance const& ingredient) const;

#if defined(LL_PLAT_A)
    MCNAPI int getHeight() const;

    MCNAPI ::std::vector<::RecipeIngredient> const& getIngredients() const;

    MCNAPI ::RecipeNetId const& getNetId() const;

    MCNAPI int getPriority() const;

    MCNAPI ::std::string const& getRecipeId() const;

    MCNAPI ::HashedString const& getTag() const;

    MCNAPI ::RecipeUnlockingRequirement const& getUnlockingRequirement() const;

    MCNAPI int getWidth() const;

    MCNAPI void loadResultList(::BlockPalette const& palette) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Recipe() = default;

    Recipe(::Recipe const&) = default;

    Recipe(::Recipe&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Recipe& operator=(Recipe const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool isAnyAuxValue(::ItemDescriptor const& ii);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Recipe::ConstructionContext&& context);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::mce::UUID const& $getId() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::std::vector<::ItemInstance> const& $getResultItems() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $isMultiRecipe() const;

    LL_PLATVAL_CA(MCFOLD, MCNAPI) bool $hasDataDrivenResult() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $itemValidForRecipe(
        ::ItemDescriptor const& recipeItem,
        ::ItemStack const&      item,
        ::CraftingContext const*
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool $itemsMatch(::ItemDescriptor const& lhs, ::ItemDescriptor const& rhs) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    bool $itemsMatch(::ItemDescriptor const& lhs, ::ItemDescriptor const& rhs, ::CompoundTag const* rhsTag) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) uint64 $getIngredientsHash() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
