#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/safety/RedactableString.h"
#if defined(LL_PLAT_A)
#include "mc/world/actor/ai/util/BossBarColor.h"
#endif
#include "mc/world/actor/ai/util/BossEventUpdateType.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class Actor;
#if !defined(LL_PLAT_A)
class Mob;
#endif
class Player;
#if defined(LL_PLAT_A)
class Raid;
#endif
class Village;
// clang-format on

class RaidBossComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::Village>              mVillage;
    ::ActorUniqueID                         mOwnerID;
    ::Bedrock::Safety::RedactableString     mName;
    ::std::string                           mProgress;
    int                                     mPlayersRegistered;
    bool                                    mWaveStarted;
    bool                                    mRaidInProgress;
    bool                                    mHealthBarVisible;
    float                                   mHealthPercent;
    ::AABB                                  mBossBarVisibleBounds;
    ::std::chrono::steady_clock::time_point mLastPlayerUpdate;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI RaidBossComponent(::RaidBossComponent const&);
#endif

    MCNAPI void _broadcastBossEvent(::BossEventUpdateType type, ::Actor& owner);

    MCNAPI void _handleRegisterPlayers(::Actor& owner);

    MCNAPI void _sendBossEvent(::BossEventUpdateType type, ::Player& player);

#if defined(LL_PLAT_A)
    MCNAPI ::BossBarColor getColor();

    MCNAPI float getHealthPercent();
#endif

    MCNAPI ::Bedrock::Safety::RedactableString getName();

#if defined(LL_PLAT_A)
    MCNAPI ::ActorUniqueID getOwnerUniqueID();

    MCNAPI bool getRaidInProgress();

    MCNAPI ::std::shared_ptr<::Village> getVillage();

    MCNAPI bool getWaveStarted();

    MCNAPI void initialize(::ActorUniqueID ownerID);
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool isWithinRange(::Mob const& player);
#endif

    MCNAPI void registerPlayer(::Player* player);

#if defined(LL_PLAT_A)
    MCNAPI void removeBossBar(::Actor& owner);
#endif

    MCNAPI void resendRaidBossEventData(::Player& player);

    MCNAPI void sendRegistryMessages(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void setVillage(::std::weak_ptr<::Village> village);

    MCNAPI void setWaveStarted(bool val);

    MCNAPI void setupBossBarInfo(::Actor& owner, ::Village* village);
#endif

    MCNAPI bool tryRemoveBoss(::Actor& owner, ::Player& player);

    MCNAPI void unRegisterPlayer(::Player* player);

#if defined(LL_PLAT_A)
    MCNAPI void updateBossBarStats(::Actor& owner, ::Raid const& raid);
#endif

    MCNAPI void updateHealthBarVisible(bool visible, ::Actor& owner);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RaidBossComponent& operator=(RaidBossComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::RaidBossComponent const&);
#endif
    // NOLINTEND
};
