#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/platform/UUID.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/actor/ai/util/BossBarColor.h"
#include "mc/world/actor/ai/util/BossBarOverlay.h"
#include "mc/world/actor/ai/util/BossEventUpdateType.h"

// auto generated forward declare list
// clang-format off
class Actor;
class CompoundTag;
class DataLoadHelper;
class Player;
// clang-format on

struct BossComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::Safety::RedactableString     mName;
    bool                                    mHealthBarVisible;
    float                                   mHealthPercent;
    bool                                    mShouldDarkenSky;
    bool                                    mCreateWorldFog;
    ::BossBarColor                          mColor;
    ::BossBarOverlay                        mOverlay;
    int                                     mPlayersRegistered;
    int                                     mLastHealth;
    int                                     mHudRangeSquared;
    ::std::chrono::steady_clock::time_point mLastPlayerUpdate;
    ::std::unordered_map<::mce::UUID, int>  mPlayerParty;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI BossComponent();

    MCNAPI void _sendBossEvent(::Actor& owner, ::BossEventUpdateType type, ::Player* player);

#if defined(LL_PLAT_A)
    MCNAPI void addPlayerToParty(::mce::UUID id, int damage);
#endif

    MCNAPI void broadcastBossEvent(::Actor& owner, ::BossEventUpdateType type);

    MCNAPI void handleRegisterPlayers(::Actor& owner);

    MCNAPI void readAdditionalSaveData(::Actor& owner, ::CompoundTag const& tag, ::DataLoadHelper& dataLoadHelper);

    MCNAPI void registerPlayer(::Actor& owner, ::Player* player);

    MCNAPI void resendBossEventData(::Actor& owner, ::Player* player);

    MCNAPI void sendDeathTelemetry(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void setColor(::Actor& owner, ::BossBarColor color);

    MCNAPI void setHealthBarVisible(::Actor& owner, bool visible);

    MCNAPI void setHealthPercent(::Actor& owner, float percent);

    MCNAPI void setName(::Actor& owner, ::Bedrock::Safety::RedactableString const& name);
#endif

    MCNAPI bool tryRemoveBoss(::Actor& owner, ::Player& player);

    MCNAPI void unRegisterPlayer(::Actor& owner, ::Player* player);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};
