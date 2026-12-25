#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IEducationOptions;
class Item;
class ItemDescriptor;
class ItemInstance;
// clang-format on

class PotionBrewing {
public:
    // PotionBrewing inner types declare
    // clang-format off
    class Ingredient;
    // clang-format on

    // PotionBrewing inner types define
    class Ingredient : public ::ll::IndirectReturn<Ingredient> {
    public:
        // member variables
        // NOLINTBEGIN
        int mItemId;
        int mData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI Ingredient(::Item const& item, int data);

        MCNAPI explicit Ingredient(::ItemInstance const& item);

        MCNAPI int getData() const;

        MCNAPI int getItemId() const;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        Ingredient(::Item const& item, int data);

        explicit Ingredient(::ItemInstance const& item);
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Ingredient();
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::Item const& item, int data);

        MCNAPI void* $constructor(::ItemInstance const& item);
#endif
        // NOLINTEND
    };

    template <typename T0>
    class Mix {};

public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void addContainerRecipe(::Item const& from, ::PotionBrewing::Ingredient const& ingredient, ::Item const& to);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static void addPotionMix(
        ::ItemDescriptor const&            from,
        ::PotionBrewing::Ingredient const& ingredient,
        ::ItemDescriptor const&            to
    );

    MCNAPI static ::ItemInstance getChemistryMix(::ItemDescriptor const& from, ::ItemDescriptor const& ingredient);

    MCNAPI static int getFuelValue(::ItemDescriptor const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool hasMix(::ItemInstance const& source, ::ItemDescriptor const& ingredient);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static void initPotionBrewing(::IEducationOptions const& educationOptions);

    MCNAPI static bool isFuel(::ItemDescriptor const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isIngredient(::ItemDescriptor const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isPotionIngredient(::ItemDescriptor const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI) static bool isPotionRecipeInput(::ItemDescriptor const& item);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::ItemInstance mix(::ItemDescriptor const& ingredient, ::ItemInstance const& source);

    MCNAPI static void shutdown();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::std::vector<::PotionBrewing::Mix<::ItemInstance>>& mChemistryMixes();

    MCNAPI static ::std::vector<::PotionBrewing::Mix<::Item const&>>& mContainerMixes();

#if defined(LL_PLAT_A)
    MCNAPI static bool& mIsInitialized();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::vector<::PotionBrewing::Mix<::ItemDescriptor>>& mPotionMixes();

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::vector<::PotionBrewing::Ingredient>& mValidContainers();

    MCNAPI static ::std::unordered_set<::PotionBrewing::Ingredient>& mValidIngredients();

    MCNAPI static ::std::unordered_set<::PotionBrewing::Ingredient>& mValidRecipeInputs();
    // NOLINTEND
};
