#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class EntityContext;
// clang-format on

struct PlayerDamageEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakRef<::EntityContext>             mPlayer;
    ::std::unique_ptr<::ActorDamageSource> mDamageSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~PlayerDamageEvent();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    PlayerDamageEvent(::WeakRef<::EntityContext>, ::std::unique_ptr<::ActorDamageSource>);

    PlayerDamageEvent(::PlayerDamageEvent const&) = default;

    PlayerDamageEvent(::PlayerDamageEvent&&) = default;

#if defined(LL_PLAT_A)
    ~PlayerDamageEvent() = default;
#endif

    ::PlayerDamageEvent& operator=(::PlayerDamageEvent const&) = default;

    ::PlayerDamageEvent& operator=(::PlayerDamageEvent&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerDamageEvent();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
