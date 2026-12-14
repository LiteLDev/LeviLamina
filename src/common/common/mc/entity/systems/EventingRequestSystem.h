#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class LevelComponent;
class StrictEntityContext;
struct EventingRequestQueueComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
// clang-format on

class EventingRequestSystem {
public:
    // EventingRequestSystem inner types define
    using SystemView = ::ViewT<::StrictEntityContext, ::EventingRequestQueueComponent, ::LevelComponent>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _eventingRequestSystem(
        ::StrictEntityContext const&,
        ::EventingRequestQueueComponent& eventingRequestQueueComponent,
        ::LevelComponent&                levelComponent
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};
