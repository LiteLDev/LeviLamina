#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/inventory/network/TypedServerNetId.h"
#endif

// auto generated forward declare list
// clang-format off
class CompoundTag;
class ItemInstance;
class MerchantRecipe;
class SaveContext;
#if defined(LL_PLAT_A)
struct RecipeNetIdTag;
#endif
// clang-format on

class MerchantRecipeList {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::MerchantRecipe> mRecipeList;
    ::std::vector<uint>             mTierExpRequirements;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MerchantRecipeList();

    virtual ::MerchantRecipe* getRecipeFor(::ItemInstance const& buyA, ::ItemInstance const& buyB, int selectionHint);

    virtual void addIfNewOrBetter(::MerchantRecipe* toMatch);

    virtual ::MerchantRecipe*
    getMatchingRecipeFor(::ItemInstance const& buyA, ::ItemInstance const& buyB, ::ItemInstance const& sell);

    virtual ::MerchantRecipe* getMatchingRecipeFor(::MerchantRecipe const& recipe);

    virtual void load(::CompoundTag const& tag);

    virtual ::std::unique_ptr<::CompoundTag> createTag(bool includeNetInfo, ::SaveContext const& saveContext) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI MerchantRecipeList();

    MCNAPI void assignNetIds();

    MCNAPI ::MerchantRecipe const* getRecipeByNetId(::RecipeNetId const& netId) const;

    MCNAPI ::std::optional<uint64> getRecipeIndexByNetId(::RecipeNetId const& netId) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MerchantRecipeList() = default;
#endif

    explicit MerchantRecipeList(::CompoundTag const&);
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
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::MerchantRecipe* $getRecipeFor(::ItemInstance const& buyA, ::ItemInstance const& buyB, int selectionHint);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $addIfNewOrBetter(::MerchantRecipe* toMatch);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MerchantRecipe* $getMatchingRecipeFor(
        ::ItemInstance const& buyA,
        ::ItemInstance const& buyB,
        ::ItemInstance const& sell
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MerchantRecipe* $getMatchingRecipeFor(::MerchantRecipe const& recipe);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $load(::CompoundTag const& tag);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::unique_ptr<::CompoundTag> $createTag(
        bool                 includeNetInfo,
        ::SaveContext const& saveContext
    ) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
