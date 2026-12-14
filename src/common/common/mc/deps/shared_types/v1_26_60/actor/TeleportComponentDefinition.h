#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/cereal/schema/dynamic/DynamicValue.h"
#include "mc/deps/core/math/Vec3.h"

// auto generated forward declare list
// clang-format off
namespace cereal { struct ReflectionCtx; }
// clang-format on

namespace SharedTypes::v1_26_60 {

struct TeleportComponentDefinition {
public:
    // member variables
    // NOLINTBEGIN
    bool                   mRandomTeleports;
    bool                   mTeleportsOnProjectileHit;
    ::cereal::DynamicValue mProjectileFilter;
    float                  mMinTeleportTime;
    float                  mMaxTeleportTime;
    ::Vec3                 mRandomTeleportCube;
    float                  mTargetDistance;
    float                  mTargetTeleportChance;
    float                  mLightTeleportChance;
    float                  mDarkTeleportChance;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TeleportComponentDefinition();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void bindType(::cereal::ReflectionCtx& ctx);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_DARK_TELEPORT_CHANCE();

    MCNAPI static float const& DEFAULT_LIGHT_TELEPORT_CHANCE();

    MCNAPI static float const& DEFAULT_MAX_RANDOM_TELEPORT_TIME();

    MCNAPI static float const& DEFAULT_MIN_RANDOM_TELEPORT_TIME();

    MCNAPI static bool const& DEFAULT_RANDOM_TELEPORTS();
#endif

    MCNAPI static ::Vec3 const& DEFAULT_RANDOM_TELEPORT_CUBE();

#if defined(LL_PLAT_A)
    MCNAPI static float const& DEFAULT_TARGET_DISTANCE();

    MCNAPI static float const& DEFAULT_TARGET_TELEPORT_CHANCE();

    MCNAPI static bool const& DEFAULT_TELEPORTS_ON_PROJECTILE_HIT();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view const& NAME();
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

} // namespace SharedTypes::v1_26_60
