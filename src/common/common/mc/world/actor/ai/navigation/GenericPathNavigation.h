#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ai/navigation/PathNavigation.h"

// auto generated forward declare list
// clang-format off
class Mob;
class NavigationComponent;
class Vec3;
struct NavigationDescription;
// clang-format on

class GenericPathNavigation : public ::PathNavigation {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void initializeInternal(::Mob& mob, ::NavigationDescription const* description) /*override*/;

    virtual void tick(::NavigationComponent& parent, ::Mob& mob) /*override*/;

    virtual ::Vec3 getTempMobPos(::Mob const& mob) const /*override*/;

    virtual void stop(::NavigationComponent& parent, ::Mob& mob) /*override*/;

    virtual void updatePath(::NavigationComponent& parent, ::Mob& mob) /*override*/;

    virtual ~GenericPathNavigation() /*override*/ = default;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $initializeInternal(::Mob& mob, ::NavigationDescription const* description);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $tick(::NavigationComponent& parent, ::Mob& mob);

    MCNAPI ::Vec3 $getTempMobPos(::Mob const& mob) const;

    MCNAPI void $stop(::NavigationComponent& parent, ::Mob& mob);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $updatePath(::NavigationComponent& parent, ::Mob& mob);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
