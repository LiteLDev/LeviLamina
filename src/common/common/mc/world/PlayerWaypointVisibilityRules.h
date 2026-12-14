#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Player;
#endif
// clang-format on

class PlayerWaypointVisibilityRules : public ::ll::IndirectReturn<PlayerWaypointVisibilityRules> {
public:
    // PlayerWaypointVisibilityRules inner types define
    enum class Flag : uchar {
        Spectator            = 1,
        SpectatorToSpectator = 2,
        Hidden               = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkb6082d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator()(::Player const& viewingPlayer, ::Player const& targetPlayer) const;

    MCNAPI void set(::PlayerWaypointVisibilityRules::Flag f, bool value);

    MCNAPI bool test(::PlayerWaypointVisibilityRules::Flag f) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerWaypointVisibilityRules() = default;

    explicit PlayerWaypointVisibilityRules(uchar);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerWaypointVisibilityRules& operator=(PlayerWaypointVisibilityRules const&);
    // NOLINTEND
};
