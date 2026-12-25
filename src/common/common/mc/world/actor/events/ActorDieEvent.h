#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/WeakEntityRef.h"

// auto generated forward declare list
// clang-format off
class ActorDamageSource;
class EntityContext;
// clang-format on

struct ActorDieEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::WeakEntityRef                        mEntity;
    ::std::unique_ptr<::ActorDamageSource> mDamageSource;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorDieEvent(::EntityContext&, ::ActorDamageSource const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorDieEvent();
    // NOLINTEND
};
