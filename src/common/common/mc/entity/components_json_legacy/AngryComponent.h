#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/shared_types/legacy/LevelSoundEvent.h"
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/level/Tick.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorFilterGroup;
class Mob;
struct Tick;
// clang-format on

class AngryComponent {
public:
    // member variables
    // NOLINTBEGIN
    int                mDuration;
    bool               mHasTicked;
    bool               mBroadcastAnger;
    bool               mBroadcastOnAttack;
    bool               mBroadcastOnBeingAttacked;
    bool               mBroadcastAngerWhenDying;
    int                mBroadcastRange;
    ::ActorFilterGroup mBroadcastFilter;
    ::ActorFilterGroup mSubjectFilter;
    ::Tick             mNextSoundEventTick;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI AngryComponent();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI AngryComponent(::AngryComponent const&);

    MCNAPI AngryComponent(::AngryComponent&&);
#endif

    MCNAPI bool canGetAngry(::Mob& owner, ::Mob* testMob, ::Actor* target, bool allowInvulnerable, bool mustSee) const;

    MCNAPI ::SharedTypes::Legacy::LevelSoundEvent const getAngrySound(::Mob const& mob) const;

#if defined(LL_PLAT_A)
    MCNAPI bool getBroadcastAnger() const;

    MCNAPI bool getBroadcastAngerOnAttack() const;

    MCNAPI bool getBroadcastAngerOnBeingAttacked() const;

    MCNAPI bool getBroadcastAngerWhenDying() const;

    MCNAPI ::ActorFilterGroup const& getBroadcastFilter() const;

    MCNAPI int getBroadcastRange() const;

    MCNAPI bool getHasTicked() const;

    MCNAPI ::Tick const getNextSoundEventTick() const;
#endif

    MCNAPI void restartTimer(::Mob& owner);

#if defined(LL_PLAT_A)
    MCNAPI void setAngry(::Mob& owner, bool value);

    MCNAPI void setHasTicked(bool hasTicked);
#endif

    MCNAPI void setNextSoundEventTick(::Mob const& mob);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AngryComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AngryComponent& operator=(AngryComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AngryComponent const&);

    MCNAPI void* $constructor(::AngryComponent&&);
#endif
    // NOLINTEND
};
