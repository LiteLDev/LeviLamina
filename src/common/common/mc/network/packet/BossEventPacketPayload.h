#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/legacy/ActorUniqueID.h"
#include "mc/safety/RedactableString.h"
#include "mc/world/actor/ai/util/BossBarColor.h"
#include "mc/world/actor/ai/util/BossBarOverlay.h"
#include "mc/world/actor/ai/util/BossEventUpdateType.h"

// auto generated forward declare list
// clang-format off
class RaidBossComponent;
struct BossComponent;
// clang-format on

struct BossEventPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID                     mBossID;
    ::BossEventUpdateType               mEventType;
    ::Bedrock::Safety::RedactableString mName;
    float                               mHealthPercent;
    ::BossBarColor                      mColor;
    ::BossBarOverlay                    mOverlay;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI BossEventPacketPayload();
#endif

#if defined(LL_PLAT_A)
    MCNAPI BossEventPacketPayload(::BossEventUpdateType, ::RaidBossComponent&);

    MCNAPI BossEventPacketPayload(::BossEventUpdateType, ::ActorUniqueID);

    MCNAPI BossEventPacketPayload(::BossEventUpdateType, ::ActorUniqueID, ::BossComponent&);

    MCNAPI ::Bedrock::Safety::RedactableString getName() const;
#endif

    MCNAPI ::std::string getRedactedName() const;

    MCNAPI ::std::string getUnredactedName() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    BossEventPacketPayload() = default;
#endif

#if !defined(LL_PLAT_A)
    BossEventPacketPayload(::BossEventUpdateType, ::RaidBossComponent&);

    BossEventPacketPayload(::BossEventUpdateType, ::ActorUniqueID);

    BossEventPacketPayload(::BossEventUpdateType, ::ActorUniqueID, ::BossComponent&);
#endif

    ::BossEventPacketPayload& operator=(::BossEventPacketPayload const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BossEventUpdateType, ::RaidBossComponent&);

    MCNAPI void* $constructor(::BossEventUpdateType, ::ActorUniqueID);

    MCNAPI void* $constructor(::BossEventUpdateType, ::ActorUniqueID, ::BossComponent&);
#endif
    // NOLINTEND
};
