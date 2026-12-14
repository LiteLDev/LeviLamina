#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class EntityContext;
class ScriptMessagePacket;
// clang-format on

struct MessageEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string              mMessageId;
    ::std::string              mMessageValue;
    ::WeakRef<::EntityContext> mPlayer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MessageEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    MessageEvent(::ScriptMessagePacket const&, ::WeakRef<::EntityContext>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MessageEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
