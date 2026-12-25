#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/scores/PlayerScoreboardId.h"
#include "mc/world/scores/ScoreboardId.h"

struct ChangePlayerScore {
public:
    // member variables
    // NOLINTBEGIN
    ::ScoreboardId       mScoreboardId;
    ::std::string        mObjectiveName;
    int                  mScoreValue;
    ::PlayerScoreboardId mPlayerId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ChangePlayerScore();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool operator==(::ChangePlayerScore const&) const;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
