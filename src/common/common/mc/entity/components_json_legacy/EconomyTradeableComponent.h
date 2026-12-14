#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/util/IntRange.h"
#include "mc/world/ContainerID.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
class Interaction;
class MerchantRecipeList;
class Player;
class UpdateTradePacket;
namespace SharedTypes::v1_26_60 { struct EconomyTradeableComponentDefinition; }
struct Tick;
struct TradeTable;
// clang-format on

class EconomyTradeableComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                         mLastTradingPlayer;
    int                                     mUpdateMerchantTimer;
    bool                                    mAddRecipeOnUpdate;
    int                                     mRiches;
    ::Actor&                                mOwner;
    ::std::unique_ptr<::MerchantRecipeList> mOffers;
    ::std::string                           mDisplayName;
    ::std::string                           mTradeTablePath;
    bool                                    mUseNewTradeScreen;
    int                                     mHeroDemandDiscount;
    ::IntRange                              mCuredDiscount;
    ::IntRange                              mMaxCuredDiscount;
    int                                     mNearbyCuredDiscount;
    int                                     mMaxNearbyCuredDiscount;
    bool                                    mPersistTrades;
    bool                                    mConvertTradesEconomy;
    bool                                    mShowTradeScreen;
    bool                                    mUseLegacyPrices;
    ::std::string                           mGeneratedTablePath;
    bool                                    mConvertedFromVillagerV1;
    int                                     mDiscountDegradationTimeStamp;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit EconomyTradeableComponent(::Actor& owner);

#if !defined(LL_PLAT_A)
    MCNAPI ~EconomyTradeableComponent();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool _generateTrades();

    MCNAPI ::TradeTable* _getTradeTable();

#if defined(LL_PLAT_A)
    MCNAPI void _setMaxTradeTier(int const tradeTier);

    MCNAPI void _setTradeTier(int const tradeTier);
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI ::UpdateTradePacket createDataPacket(::ContainerID containerID);

    MCNAPI void fixVillagerTierToMatchTradeList(::MerchantRecipeList* oldOffers);

    MCNAPI ::IntRange getCurrentCuredDiscount() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getDisplayName() const;
#endif

    MCNAPI ::Interaction getInteraction(::Player& player);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MerchantRecipeList* getOffers();

#if defined(LL_PLAT_A)
    MCNAPI int getRiches() const;
#endif

    MCNAPI uint getTradeExpForCurrentLevel() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::vector<uint> getTradeExpRequirements() const;
#endif

    MCNAPI uint getTradeTier() const;

#if defined(LL_PLAT_A)
    MCNAPI void handleHaggleAudioCue(bool canPlayValidHaggleSound);
#endif

    MCNAPI bool hasSupplyRemaining() const;

    MCNAPI void initFromDefinition();

    MCNAPI void initFromDefinition(::SharedTypes::v1_26_60::EconomyTradeableComponentDefinition const& definition);

    MCNAPI ::std::string const& loadDisplayName();

#if defined(LL_PLAT_A)
    MCNAPI void loadOffersFromTag(::CompoundTag const* tag);
#endif

    MCNAPI void matchExpAndTier();

    MCNAPI void newServerAiStep();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void notifyTrade(int recipeIndex, int numTrades);

    MCNAPI void readAdditionalSaveData(::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void reloadComponent();

    LL_PLATVAL_CA(MCAPI, MCNAPI) void resupplyTrades();

#if defined(LL_PLAT_A)
    MCNAPI void setCurrentTradeExp(int const currentTradeExp);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setDataFromPacket(::UpdateTradePacket const& packet);
#endif

    MCNAPI void setNearbyCuredDiscount(int discount);

    MCNAPI void setOffers(::MerchantRecipeList& offers);

#if defined(LL_PLAT_A)
    MCNAPI void setRiches(int riches);

    MCNAPI bool shouldConvertTrades() const;

    MCNAPI bool shouldPersistTrades() const;

    MCNAPI bool showTradeScreen();
#endif

    MCNAPI void tickDiscountDegradationTimer(::Tick currentTick);

    MCNAPI void tryIncrementCuredDiscount();

    MCNAPI void tryIncrementNearbyCuredDiscount();

    MCNAPI void tryToTransferOldOffers(::MerchantRecipeList* oldOffers);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EconomyTradeableComponent& operator=(EconomyTradeableComponent const&);
    EconomyTradeableComponent();
    EconomyTradeableComponent(EconomyTradeableComponent const&);
#endif

#if defined(LL_PLAT_A)
    EconomyTradeableComponent& operator=(EconomyTradeableComponent const&);
    EconomyTradeableComponent();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool isUseNewTradeScreen(::Actor const& owner);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Actor& owner);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
