#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/events/gameevents/game_event_config/GameEventCategory.h"
#endif
#include "mc/world/events/gameevents/game_event_config/GameEventType.h"

class GameEvent : public ::ll::IndirectReturn<GameEvent> {
public:
    // member variables
    // NOLINTBEGIN
    ::GameEventConfig::GameEventType const mType;
    uchar const                            mCategories;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::GameEventConfig::GameEventType const getType() const;

    MCNAPI bool isCategory(::GameEventConfig::GameEventCategory category) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameEvent(::GameEvent const&) = default;

    GameEvent(::GameEvent&&) = default;

#if !defined(LL_PLAT_A)
    GameEvent(::GameEventConfig::GameEventType, uchar);
#endif

#if defined(LL_PLAT_A)
    GameEvent(::GameEventConfig::GameEventType, uchar const);
#endif

    ::GameEvent& operator=(::GameEvent const&) = default;

    ::GameEvent& operator=(::GameEvent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameEvent();
    // NOLINTEND
};
