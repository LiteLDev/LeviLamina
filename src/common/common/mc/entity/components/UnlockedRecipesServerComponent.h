#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/item/crafting/RecipeUnlockingRequirement.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
// clang-format on

class UnlockedRecipesServerComponent {
public:
    // UnlockedRecipesServerComponent inner types declare
    // clang-format off
    struct UnlockingInstruction;
    // clang-format on

    // UnlockedRecipesServerComponent inner types define
    struct UnlockingInstruction {
    public:
        // UnlockingInstruction inner types define
        enum class Instruction : int {
            UnlockRecipe     = 0,
            UnlockAllRecipes = 1,
            RemoveRecipe     = 2,
            RemoveAllRecipes = 3,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4>                     mUnk404a0b;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk136fed;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~UnlockingInstruction();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        UnlockingInstruction& operator=(UnlockingInstruction const&);
        UnlockingInstruction();
        UnlockingInstruction(UnlockingInstruction const&);
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                                                  mInventoryHasChanged;
    bool                                                                  mInitialDataSent;
    uint                                                                  mUsedContexts;
    ::std::unordered_set<::std::string>                                   mUnlockedRecipes;
    ::std::unordered_set<int>                                             mChangedInventorySlots;
    ::std::vector<::UnlockedRecipesServerComponent::UnlockingInstruction> mUnlockingInstructions;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI UnlockedRecipesServerComponent();
#endif

    MCNAPI ~UnlockedRecipesServerComponent();

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

#if defined(LL_PLAT_A)
    MCNAPI void addChangedInventorySlot(int slot);

    MCNAPI void addUnlockedRecipe(::std::string const& recipeId);
#endif

    MCNAPI void addUnlockingInstruction(::UnlockedRecipesServerComponent::UnlockingInstruction instruction);

#if defined(LL_PLAT_A)
    MCNAPI void clearChangedInventorySlots();

    MCNAPI void clearUnlockingInstructions();

    MCNAPI ::std::unordered_set<int> const& getChangedInventorySlots() const;

    MCNAPI ::std::unordered_set<::std::string> const& getUnlockedRecipes() const;

    MCNAPI ::std::vector<::UnlockedRecipesServerComponent::UnlockingInstruction> const&
    getUnlockingInstructions() const;

    MCNAPI bool hasContextBeenUsed(::RecipeUnlockingRequirement::UnlockingContext context) const;

    MCNAPI bool hasInitialDataBeenSent() const;

    MCNAPI bool hasInventoryChanged() const;

    MCNAPI bool hasUnlockedRecipes() const;

    MCNAPI bool hasUnlockingInstructions() const;
#endif

    MCNAPI bool isRecipeUnlocked(::std::string const& recipeId) const;

#if defined(LL_PLAT_A)
    MCNAPI void markContextAsUsed(::RecipeUnlockingRequirement::UnlockingContext context);

    MCNAPI void markInitialDataAsSent();
#endif

    MCNAPI void readAdditionalSaveData(::Actor&, ::CompoundTag const& tag, ::DataLoadHelper&);

#if defined(LL_PLAT_A)
    MCNAPI void removeAllUnlockedRecipes();

    MCNAPI void removeUnlockedRecipe(::std::string const& recipeId);

    MCNAPI void resetUsedContexts();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    UnlockedRecipesServerComponent() = default;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::string const& COMPONENT_TAG();

    MCNAPI static ::std::string const& UNLOCKED_RECIPES_TAG();

    MCNAPI static ::std::string const& USED_CONTEXTS_TAG();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
