#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorFilterGroup.h"
#include "mc/world/phys/AABB.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class EntitySubsensor;
struct Tick;
// clang-format on

class EntitySensorComponent {
public:
    // member variables
    // NOLINTBEGIN
    bool                             mRelativeRange;
    bool                             mFindPlayersOnly;
    ::AABB                           mMaxBaseSearchArea;
    ::ActorFilterGroup               mEventCondition;
    ::std::vector<::EntitySubsensor> mSubsensors;
    bool                             mCanFireEventWithNoEntities;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI EntitySensorComponent();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void tick(::ActorOwnerComponent& actorOwnerComponent, ::Tick const& currentTick);

#if defined(LL_PLAT_A)
    MCNAPI ~EntitySensorComponent();

    MCNAPI ::EntitySensorComponent& operator=(::EntitySensorComponent&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntitySensorComponent() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    EntitySensorComponent& operator=(EntitySensorComponent const&);
    EntitySensorComponent(EntitySensorComponent const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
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
