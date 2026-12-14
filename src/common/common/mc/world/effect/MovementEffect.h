#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/effect/EffectDuration.h"
#include "mc/world/effect/MovementEffectType.h"

class MovementEffect {
public:
    // member variables
    // NOLINTBEGIN
    uint64               mStartTick;
    ::EffectDuration     mDuration;
    ::MovementEffectType mType;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MovementEffect() = default;

    MovementEffect(::MovementEffect const&) = default;

    MovementEffect(::MovementEffect&&) = default;

    explicit MovementEffect(::MovementEffectType);

    MovementEffect(::MovementEffectType, ::EffectDuration);

    ::MovementEffect& operator=(::MovementEffect const&) = default;

    ::MovementEffect& operator=(::MovementEffect&&) = default;
    // NOLINTEND
};
