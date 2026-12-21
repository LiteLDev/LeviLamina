#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"

// auto generated forward declare list
// clang-format off
class GameEvent;
// clang-format on

struct GameEventPair {
public:
    // member variables
    // NOLINTBEGIN
    ::HashedString const mHashedName;
    ::GameEvent const&   mGameEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~GameEventPair();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    GameEventPair(::std::string const&, ::GameEvent const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GameEventPair& operator=(GameEventPair const&);
    GameEventPair();
    GameEventPair(GameEventPair const&);
#endif

#if defined(LL_PLAT_A)
    GameEventPair& operator=(GameEventPair const&);
    GameEventPair();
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
