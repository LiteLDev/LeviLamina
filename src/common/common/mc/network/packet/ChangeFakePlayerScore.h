#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/scores/ScoreboardId.h"

struct ChangeFakePlayerScore {
public:
    // member variables
    // NOLINTBEGIN
    ::ScoreboardId mScoreboardId;
    ::std::string  mObjectiveName;
    int            mScoreValue;
    ::std::string  mFakePlayerName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ChangeFakePlayerScore(::ChangeFakePlayerScore const&);
#endif

    MCNAPI bool operator==(::ChangeFakePlayerScore const&) const;

#if defined(LL_PLAT_A)
    MCNAPI ~ChangeFakePlayerScore();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ChangeFakePlayerScore& operator=(ChangeFakePlayerScore const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI void* $constructor(::ChangeFakePlayerScore const&);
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
