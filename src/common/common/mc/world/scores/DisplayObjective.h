#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/scores/ObjectiveSortOrder.h"

// auto generated forward declare list
// clang-format off
class Objective;
struct ScoreboardId;
// clang-format on

class DisplayObjective {
public:
    // member variables
    // NOLINTBEGIN
    ::Objective const*   mObjective;
    ::ObjectiveSortOrder mSortOrder;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string const getBelowNameStringForId(::ScoreboardId const& scoreboardId) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Objective const& getObjective() const;

    MCNAPI ::ObjectiveSortOrder getSortOrder() const;

    MCNAPI bool isValid() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DisplayObjective() = default;

    DisplayObjective(::Objective const&, ::ObjectiveSortOrder);
    // NOLINTEND
};
