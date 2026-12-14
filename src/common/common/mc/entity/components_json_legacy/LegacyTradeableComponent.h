#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/world/ContainerID.h"
#include "mc/world/item/HandSlot.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
class Interaction;
class MerchantRecipeList;
class Player;
class UpdateTradePacket;
struct TradeTable;
// clang-format on

class LegacyTradeableComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                                    mAddRecipeOnUpdate;
    bool                                    mResetLockedOnFirstTrade;
    bool                                    mWillingToBreed;
    int                                     mRiches;
    int                                     mTradeTier;
    int                                     mUpdateMerchantTimer;
    ::ActorUniqueID                         mLastPlayerTradeID;
    ::std::unique_ptr<::MerchantRecipeList> mOffers;
    ::std::string                           mDisplayName;
    ::std::vector<int>                      mTradeRecipeFirstTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI LegacyTradeableComponent();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ~LegacyTradeableComponent();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void DecrementMerchantTimer();

    MCNAPI void IncrementTradeTier();
#endif

    MCNAPI ::TradeTable* _getTradeTable(::Actor& owner);

    MCNAPI bool _refreshTrades(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void _updateMaxTradeTier(::Actor& owner, int const tradeTier);
#endif

    MCNAPI void addAdditionalSaveData(::CompoundTag& tag) const;

    MCNAPI ::UpdateTradePacket createDataPacket(::Actor& owner, ::ContainerID containerID);

#if defined(LL_PLAT_A)
    MCNAPI bool getAddRecipeOnUpdate() const;

    MCNAPI ::std::string const& getDisplayName() const;
#endif

    MCNAPI ::Interaction getInteraction(::Actor& owner, ::Player& player, ::HandSlot);

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID const getLastPlayerTradeID() const;

    MCNAPI ::MerchantRecipeList* getOffers(::Actor& owner);

    MCNAPI bool getResetLockedOnFirstTrade() const;

    MCNAPI int getRiches() const;

    MCNAPI int getTradeTier() const;

    MCNAPI int getUpdateMerchantTimer() const;

    MCNAPI void handleHaggleAudioCue(::Actor& owner, bool canPlayValidHaggleSound);

    MCNAPI void initFromDefinition(::Actor& actor);
#endif

    MCNAPI ::std::string const& loadDisplayName(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void loadOffersFromTag(::CompoundTag const* tag);
#endif

    MCNAPI void notifyTrade(::Actor& owner, int recipeIndex, int numTrades);

#if !defined(LL_PLAT_A)
    MCNAPI ::LegacyTradeableComponent& operator=(::LegacyTradeableComponent&&);
#endif

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper&);

    MCNAPI void reloadComponent(::Actor& actor);

    MCNAPI void restockAllRecipes(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void setAddRecipeOnUpdate(bool addRecipeOnUpdate);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void setDataFromPacket(::UpdateTradePacket const& packet);
#endif

    MCNAPI void setOffers(::MerchantRecipeList& offers);

#if defined(LL_PLAT_A)
    MCNAPI void setResetLockedOnFirstTrade(bool resetLockedOnFirstTrade);

    MCNAPI void setRiches(int riches);

    MCNAPI void setTradeTier(int tier);
#endif

    MCNAPI bool shouldConvertTrades(::Actor& owner) const;

    MCNAPI bool shouldPersistTrades(::Actor& owner) const;

    MCNAPI void updateTradeTier(::Actor& owner);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyTradeableComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LegacyTradeableComponent& operator=(LegacyTradeableComponent const&);
    LegacyTradeableComponent(LegacyTradeableComponent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool isUseNewTradeScreen(::Actor const& owner);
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
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
