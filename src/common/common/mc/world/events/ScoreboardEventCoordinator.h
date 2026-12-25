#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
class ScoreboardEventListener;
struct ScoreboardId;
// clang-format on

class ScoreboardEventCoordinator : public ::EventCoordinator<::ScoreboardEventListener> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScoreboardEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void sendOnObjectiveAdded(::std::string const& objective);

    MCNAPI void sendOnObjectiveRemoved(::std::string const& objective);

    MCNAPI void sendOnScoreChanged(::ScoreboardId const& id, ::std::string const& objective, int score);

#if defined(LL_PLAT_A)
    MCNAPI void sendOnScoreboardIdentityRemoved(::ScoreboardId const& id);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};
