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
    ChangeFakePlayerScore& operator=(ChangeFakePlayerScore const&) = default;
    ChangeFakePlayerScore() : mScoreValue(0) {}

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCAPI ChangeFakePlayerScore(::ChangeFakePlayerScore const&);
#endif

    MCNAPI ~ChangeFakePlayerScore();

#if !defined(LL_PLAT_A)
    MCNAPI ::ChangeFakePlayerScore& operator=(::ChangeFakePlayerScore&&);
#endif

    MCNAPI bool operator==(::ChangeFakePlayerScore const&) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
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
    MCNAPI void $destructor();
    // NOLINTEND
};
