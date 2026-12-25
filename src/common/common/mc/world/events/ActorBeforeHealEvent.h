#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorHealCause.h"

// auto generated forward declare list
// clang-format off
class Actor;
// clang-format on

struct ActorBeforeHealEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Actor const&   mEntity;
    ::ActorHealCause mCause;
    float            mHealing;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActorBeforeHealEvent& operator=(ActorBeforeHealEvent const&);
    ActorBeforeHealEvent();
#endif
    // NOLINTEND
};
