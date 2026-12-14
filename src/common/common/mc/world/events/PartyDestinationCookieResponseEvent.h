#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class PartyDestinationCookieResponsePacket;
// clang-format on

struct PartyDestinationCookieResponseEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string              mCookie;
    bool                       mAccepted;
    ::WeakRef<::EntityContext> mPlayer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PartyDestinationCookieResponseEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PartyDestinationCookieResponseEvent(::PartyDestinationCookieResponsePacket const&, ::WeakRef<::EntityContext>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartyDestinationCookieResponseEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
