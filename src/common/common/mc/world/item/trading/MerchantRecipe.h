#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/inventory/network/TypedServerNetId.h"
#endif
#include "mc/world/item/ItemInstance.h"

// auto generated forward declare list
// clang-format off
class BaseGameVersion;
class CompoundTag;
#if defined(LL_PLAT_A)
struct RecipeNetIdTag;
#endif
// clang-format on

class MerchantRecipe {
public:
    // member variables
    // NOLINTBEGIN
    ::ItemInstance             mBuyA;
    ::ItemInstance             mBuyB;
    ::ItemInstance             mSell;
    int                        mTier;
    int                        mUses;
    int                        mMaxUses;
    uint                       mTraderExp;
    bool                       mRewardExp;
    int                        mDemand;
    int                        mBuyCountA;
    int                        mBuyCountB;
    float                      mPriceMultiplierA;
    float                      mPriceMultiplierB;
    ::ll::UntypedStorage<4, 4> mRecipeNetId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) MerchantRecipe(::ItemInstance const& buy, ::ItemInstance const& sell);

    LL_PLATVAL_CA(MCAPI, MCNAPI) MerchantRecipe(::ItemInstance const& buyA, ::ItemInstance const& buyB, ::ItemInstance const& sell);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~MerchantRecipe();

    MCNAPI void calculateDemandPrices(
        int               minorPositiveGossip,
        int               majorPositiveGossip,
        int               nearbyCuredDiscount,
        int               heroEffectAmplifier,
        bool              hasHeroOfTheVillage,
        ::BaseGameVersion baseGameVersion
    );

#if defined(LL_PLAT_A)
    MCNAPI void calculateDemandPricesDefaults();

    MCNAPI int getBaseCountA() const;

    MCNAPI int getBaseCountB() const;

    MCNAPI ::ItemInstance const& getBuyBItem() const;

    MCNAPI int getDemand() const;

    MCNAPI int getMaxUses() const;

    MCNAPI ::RecipeNetId const& getNetId() const;

    MCNAPI ::ItemInstance const& getSellItem() const;

    MCNAPI int getTier() const;

    MCNAPI uint getTraderExp() const;

    MCNAPI int getUses() const;

    MCNAPI bool hasSecondaryBuyItem() const;

    MCNAPI void increaseMaxUses(int amount);

    MCNAPI void increaseUses(int count);

    MCNAPI void init(::ItemInstance const& buyA, ::ItemInstance const& buyB, ::ItemInstance const& sell);

    MCNAPI bool isOutOfUses() const;
#endif

    MCNAPI bool isSame(::MerchantRecipe const& lhs) const;

    MCNAPI void legacyCalculateDemandPrices(int lowTierDiscount, int highTierDiscount);

#if defined(LL_PLAT_A)
    MCNAPI void setDemand(int demand);

    MCNAPI void setMaxUses(int maxUses);

    MCNAPI void setPriceMultiplierA(float priceMultiplier);

    MCNAPI void setPriceMultiplierB(float priceMultiplier);

    MCNAPI void setRewardExp(bool rewardExp);

    MCNAPI void setTier(int tier);

    MCNAPI void setTraderExp(uint traderExp);

    MCNAPI void setUses(int uses);

    MCNAPI bool shouldRewardExp() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MerchantRecipe() = default;

    explicit MerchantRecipe(::CompoundTag const*);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::ItemInstance const& buy, ::ItemInstance const& sell);

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::ItemInstance const& buyA, ::ItemInstance const& buyB, ::ItemInstance const& sell);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};
