#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorUniqueID;
struct SynchedActorDataComponent;
template <typename T0, typename... T1> class ViewT;
// clang-format on

namespace FireworksMovementSystems {

struct IsRocketNotAttachedToThis {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorUniqueID const&                                                   mThis;
    ::ViewT<::StrictEntityContext, ::SynchedActorDataComponent const> const& mView;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    IsRocketNotAttachedToThis& operator=(IsRocketNotAttachedToThis const&);
    IsRocketNotAttachedToThis();
#endif
    // NOLINTEND
};

} // namespace FireworksMovementSystems
