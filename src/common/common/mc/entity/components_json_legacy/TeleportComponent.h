#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/actor/ActorFilterGroup.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace SharedTypes::v1_26_60 { struct TeleportComponentDefinition; }
// clang-format on

class TeleportComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool               mRandomTeleports;
    bool               mTeleportsOnProjectileHit;
    ::ActorFilterGroup mProjectileFilter;
    int                mMinTeleportTime;
    int                mMaxTeleportTime;
    ::Vec3             mRandomTeleportCube;
    float              mTargetDistance;
    float              mTargetTeleportChance;
    float              mLightTeleportChance;
    float              mDarkTeleportChance;
    int                mTeleportTime;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI TeleportComponent();

    MCNAPI float getDarkTeleportChance();

    MCNAPI float getLightTeleportChance();

    MCNAPI int getMaxTeleportTime();

    MCNAPI int getMinTeleportTime();

    MCNAPI bool getRandomTeleports();

    MCNAPI float getTargetDistance();

    MCNAPI float getTargetTeleportChance();

    MCNAPI int getTeleportTime();
#endif

    MCNAPI void initFromDefinition(::Actor& actor);

    MCNAPI void initFromDefinition(::SharedTypes::v1_26_60::TeleportComponentDefinition const& definition);

    MCNAPI bool randomTeleport(::Actor& owner);

#if defined(LL_PLAT_A)
    MCNAPI void setTeleportTime(int teleportTime);
#endif

    MCNAPI bool teleport(::Actor& owner, ::Vec3 const& pos);

    MCNAPI bool teleportTowards(::Actor& owner, ::Actor const& target);

    MCNAPI bool tryTeleportFromProjectileHit(::Actor& owner, ::Actor const& projectile);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TeleportComponent() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};
