#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_S)
#include "mc/deps/ecs/systems/ISystem.h"
#endif
#include "mc/deps/ecs/systems/ITickingSystem.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class Actor;
#endif
// clang-format on

#ifdef LL_PLAT_A
class Actor;
#endif

class OnFireSystem : public ::ITickingSystem {
public:
    LLAPI static void setOnFireNoEffects(Actor& actor, int seconds);

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void _setOnFireImpl(::Actor& actor, int seconds, bool isInWaterOrRain, int fireProtectionLevels);
#endif

#if defined(LL_PLAT_C)
    MCNAPI static void onFireChanged(::Actor& actor);
#endif

#if !defined(LL_PLAT_A)
    MCAPI static void setOnFire(::Actor& actor, int seconds);

    MCNAPI static void stopFire(::Actor& actor);
#endif
    // NOLINTEND
};
