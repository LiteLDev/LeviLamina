#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/legacy/ContainerType.h"
#include "mc/world/ContainerID.h"
#include "mc/world/containers/ContainerEnumName.h"
#include "mc/world/containers/managers/models/ContainerManagerModel.h"
#include "mc/world/containers/models/FilterResult.h"
#include "mc/world/level/BlockPos.h"
#include "mc/world/level/block/actor/BlockActorType.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ContainerModel;
#endif
class ContainerScreenContext;
class ItemInstance;
class ItemStack;
class Player;
class Recipe;
#if !defined(LL_PLAT_S)
struct IngredientSearchInfo;
#endif
// clang-format on

class FurnaceContainerManagerModel : public ::ContainerManagerModel {
public:
    // FurnaceContainerManagerModel inner types define
    using FilterFunction = ::std::function<::FilterResult(::ItemInstance const&, bool)>;

public:
    // member variables
    // NOLINTBEGIN
    ::BlockPos                                 mBlockPos;
    int                                        mLastTickCount;
    int                                        mLastLitTime;
    int                                        mLastLitDuration;
    int                                        mLastStoredXP;
    int                                        mLastInputId;
    int                                        mLastInputAux;
    ::BlockActorType const                     mBlockActorType;
    ::ContainerEnumName const                  mIngredientContainerName;
    ::HashedString const                       mRecipeTag;
    ::std::vector<::std::shared_ptr<::Recipe>> mRecipeBook;
    bool                                       mSmeltableFilterOn;
    ::std::string                              mSearchString;
    ::std::string                              mCaseFoldedSearchString;
    int                                        mNumFoodRecipes;
    int                                        mNumBlocksRecipes;
    int                                        mNumItemsRecipes;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~FurnaceContainerManagerModel() /*override*/;

    virtual ::std::vector<::ItemStack> getItemCopies() const /*override*/;

    virtual void setSlot(int slot, ::ItemStack const& item, bool fromNetwork) /*override*/;

    virtual ::ItemStack const& getSlot(int slot) const /*override*/;

    virtual void setData(int id, int value) /*override*/;

    virtual bool isValid(float pickRange) /*override*/;

    virtual void broadcastChanges() /*override*/;

    virtual ::ContainerScreenContext _postInit() /*override*/;

    virtual void _onDynamicContainerContentsChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) FurnaceContainerManagerModel(::HashedString const& recipeTag, ::SharedTypes::Legacy::ContainerType containerType, ::BlockActorType blockActorType, ::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);

#if defined(LL_PLAT_A)
    MCNAPI FurnaceContainerManagerModel(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
#endif

    MCNAPI ::FilterResult _filterByInventory(::ItemInstance const& item, bool includeCursorItem) const;

    MCNAPI bool _hasUnlockedRecipes(::ItemInstance const& item) const;

    MCNAPI void _populateRecipeBook();

#if !defined(LL_PLAT_S)
    MCNAPI int getBurnProgress(int max);

    MCNAPI int getLitProgress(int max);

    MCNAPI ::std::vector<::ItemInstance> getUnlockedRecipeIngredientsForResult(::ItemInstance const& item) const;

    MCNAPI bool isFinished(::std::string& outputName, int& outputId, int& outputAuxValue);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::IngredientSearchInfo searchIngredientInContainers(
        ::ItemInstance const&                   itemInstance,
        ::std::vector<::ContainerModel*> const& containers
    ) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setIsFiltering(bool smeltableFilterOn);

    MCNAPI void setSearchString(::std::string const& searchString);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FurnaceContainerManagerModel(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    FurnaceContainerManagerModel();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static ::IngredientSearchInfo searchIngredientInContainers(
        ::ItemInstance const&                   itemInstance,
        ::std::vector<::ContainerModel*> const& containers
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::HashedString const&                recipeTag,
        ::SharedTypes::Legacy::ContainerType containerType,
        ::BlockActorType                     blockActorType,
        ::ContainerID                        containerId,
        ::Player&                            player,
        ::BlockPos const&                    blockPos
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ContainerID containerId, ::Player& player, ::BlockPos const& blockPos);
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
    MCNAPI ::std::vector<::ItemStack> $getItemCopies() const;

    MCNAPI void $setSlot(int slot, ::ItemStack const& item, bool fromNetwork);

    MCNAPI ::ItemStack const& $getSlot(int slot) const;

    MCNAPI void $setData(int id, int value);

    MCNAPI bool $isValid(float pickRange);

    MCNAPI void $broadcastChanges();

    MCNAPI ::ContainerScreenContext $_postInit();

    MCNAPI void $_onDynamicContainerContentsChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
