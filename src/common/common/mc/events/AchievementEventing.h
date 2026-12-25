#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/MinecraftEventing.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class Block;
#endif
#if !defined(LL_PLAT_S)
class ItemDescriptor;
#endif
#if defined(LL_PLAT_A)
class ItemInstance;
#endif
#if !defined(LL_PLAT_S)
class Mob;
#endif
class MobEffectInstance;
class Player;
#if !defined(LL_PLAT_S)
struct DimensionType;
#endif
// clang-format on

namespace Social::Events {

class AchievementEventing {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk9d1cf7;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    MCNAPI AchievementEventing();
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~AchievementEventing();
#endif

    MCNAPI void AwardAchievement(::Player& player, ::MinecraftEventing::AchievementIds achievementId);

#if defined(LL_PLAT_A)
    MCNAPI void AwardAchievementNoXBLTelemetry(::Player& player, ::MinecraftEventing::AchievementIds achievementId);

    MCNAPI void
    BlockBroken(::Player const& player, ::Block const& destroyedBlock, int method, int variantData, ushort auxType);

    MCNAPI void BlockPlaced(::Player const& player, ::Block const& placedBlock, bool underWater, ushort auxType);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void BossKilled(::Player const& player, int partySize, int64 bossUniqueId, int bossType);

    MCNAPI void CaravanChanged(::Mob& mob, int caravanSize);

    MCNAPI void CauldronUsed(::Player const& player, short contentsType, uint contentsColor, short fillLevel);

    MCNAPI void EndOfDay(::Player const& player);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void ItemAcquired(
        ::Player const&         player,
        ::ItemDescriptor const& item,
        int                     auxType,
        uint                    amountAcquired,
        int                     acquisitionMethod
    );

    MCNAPI void ItemCrafted(
        ::Player const&       player,
        int                   craftingSessionId,
        bool                  craftingTable,
        ::ItemInstance const& item,
        bool                  recipeBook,
        bool                  hadSearchString,
        bool                  craftedAutomatically,
        int                   startingTabId,
        int                   endingTabId,
        int                   numTabsChanged,
        bool                  filterOn,
        bool                  recipeBookShown
    );
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void ItemNamed(::Player const& player, ::ItemDescriptor const& item);

    MCNAPI void ItemSmelted(::Player const& player, ::ItemDescriptor const& item, ::ItemDescriptor const& lastFuelItem);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void ItemSmithied(::Player& player, ::ItemDescriptor const& templateItem);

    MCNAPI void ItemUsed(::Player const& player, ::ItemDescriptor const& item, uint useMethod);
#endif

    MCNAPI void MobEffectChanged(::Player const& player, ::MobEffectInstance const& effectInstance, int change);

#if defined(LL_PLAT_A)
    MCNAPI void MobInteracted(
        ::Player const& player,
        int             legacyInteractedEntityType,
        int             interactionType,
        int             interactedEntityVariant,
        uchar           interactedEntityColor
    );

    MCNAPI void MobKilled(
        ::Player const&      player,
        ::Actor*             entKiller,
        ::Mob&               mobKilled,
        uint                 method,
        ::std::string const& traderName,
        int                  traderTier
    );

    MCNAPI void PiglinBarter(::Player const& player, ::std::string const& itemUsed, bool wasTargetingBarteringPlayer);

    MCNAPI void PlayerBounced(::Player const& player, ::Block const& block, int bounceHeight, int auxType);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void PlayerSaved(::Player& player);
#endif

    MCNAPI void PlayerTeleported(::Player& player, float metersTravelled, int cause, int sourceType);

#if defined(LL_PLAT_A)
    MCNAPI void
    PlayerTravelled(::Player const& player, float metersTravelledSinceLastEvent, int travelMethodType, int newBiome);
#endif

#if !defined(LL_PLAT_S)
    MCNAPI void PortalUsed(::Player& player, ::DimensionType const& dimToId, ::DimensionType const& dimFromId);

    MCNAPI void PotionBrewed(::Player const& player, ::ItemDescriptor const& item, uint itemCount);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void RaidUpdated(::Player const& player, int const currentwave, int const totalWaves, bool const success);
#endif

#if defined(LL_PLAT_C)
    MCNAPI void TargetBlockHit(::Player& player, int redstoneLevel);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void TargetBlockHit(::Player& player, int const redstoneLevel);

    MCNAPI void TradeCompleted(
        ::Player const&         player,
        ::Actor*                trader,
        ::ItemDescriptor const& itemA,
        ::ItemDescriptor const& itemB,
        ::ItemInstance const&   tradedFor,
        int                     traderEmeraldCount
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void waxedOrWaxedOf(::Player& player, int blockID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void waxedOrWaxedOf(::Player& player, int const blockID);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AchievementEventing() = default;
#endif

#if !defined(LL_PLAT_A)
    ~AchievementEventing() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AchievementEventing& operator=(AchievementEventing const&);
#endif

#if defined(LL_PLAT_A)
    AchievementEventing& operator=(AchievementEventing const&);
    AchievementEventing(AchievementEventing const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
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
};

} // namespace Social::Events
