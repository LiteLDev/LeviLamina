#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/world/actor/player/PlayerPartyInfo.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class PartyChangedPacket;
// clang-format on

struct PartyChangedEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::PlayerPartyInfo> mPartyInfo;
    ::WeakRef<::EntityContext>         mPlayer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PartyChangedEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PartyChangedEvent(::PartyChangedPacket const&, ::WeakRef<::EntityContext>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PartyChangedEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
