#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/ContainerMixDataEntry.h"
#include "mc/network/packet/MaterialReducerDataEntry.h"
#include "mc/network/packet/PotionMixDataEntry.h"

// auto generated forward declare list
// clang-format off
class Recipes;
struct MultiRecipePayload;
struct ShapedRecipePayload;
struct ShapelessRecipePayload;
struct SmithingTransformRecipePayload;
struct SmithingTrimRecipePayload;
// clang-format on

struct CraftingDataPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ShapedRecipePayload>            mShapedRecipes;
    ::std::vector<::ShapelessRecipePayload>         mShapelessRecipes;
    ::std::vector<::MultiRecipePayload>             mMultiRecipes;
    ::std::vector<::ShapelessRecipePayload>         mUserDataShapelessRecipes;
    ::std::vector<::ShapelessRecipePayload>         mShapelessChemistryRecipes;
    ::std::vector<::ShapedRecipePayload>            mShapedChemistryRecipes;
    ::std::vector<::SmithingTransformRecipePayload> mSmithingTransformRecipes;
    ::std::vector<::SmithingTrimRecipePayload>      mSmithingTrimRecipes;
    ::std::vector<::PotionMixDataEntry>             mPotionMixEntries;
    ::std::vector<::ContainerMixDataEntry>          mContainerMixEntries;
    ::std::vector<::MaterialReducerDataEntry>       mMaterialReducerEntries;
    bool                                            mClearRecipes;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ~CraftingDataPacketPayload();

#if defined(LL_PLAT_A)
    MCNAPI CraftingDataPacketPayload(::CraftingDataPacketPayload const&);

    MCNAPI ::CraftingDataPacketPayload& operator=(::CraftingDataPacketPayload const&);

    MCNAPI ::CraftingDataPacketPayload& operator=(::CraftingDataPacketPayload&&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::CraftingDataPacketPayload fromRecipes(::Recipes const& levelRecipes, bool onlyCraftingRecipes);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::CraftingDataPacketPayload const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
