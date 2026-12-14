#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/scores/ScoreboardId.h"

struct PlayerScore {
public:
    // member variables
    // NOLINTBEGIN
    ::ScoreboardId mScoreboardId;
    int            mScore;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI int getScore() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerScore() = default;

    PlayerScore(::ScoreboardId const&, int);
    // NOLINTEND
};
