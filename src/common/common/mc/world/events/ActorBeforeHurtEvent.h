#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class Actor;
class ActorDamageSource;
// clang-format on

struct ActorBeforeHurtEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor const&             mEntity;
    ::ActorDamageSource const& mSource;
    float                      mDamage;
    bool                       mWasModified;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ActorBeforeHurtEvent(::Actor const&, ::ActorDamageSource const&, float);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActorBeforeHurtEvent& operator=(ActorBeforeHurtEvent const&);
    ActorBeforeHurtEvent();
    // NOLINTEND
};
