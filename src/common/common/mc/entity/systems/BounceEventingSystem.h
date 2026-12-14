#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorUniqueIDComponent;
struct BounceComponent;
struct EventingDispatcherComponent;
struct EventingRequestQueueComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
// clang-format on

class BounceEventingSystem {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _doBounceEventingSystem(
        ::StrictEntityContext const&,
        ::StateVectorComponent const&                                          stateVectorComponent,
        ::ActorUniqueIDComponent const&                                        actorUniqueIDComponent,
        ::EventingDispatcherComponent const&                                   eventingDispatcherComponent,
        ::BounceComponent&                                                     bounceComponent,
        ::ViewT<::StrictEntityContext, ::EventingRequestQueueComponent> const& requestQueueView
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
