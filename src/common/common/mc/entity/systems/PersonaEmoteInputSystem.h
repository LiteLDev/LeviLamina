#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct EmotePlayedTelemetryDataComponent;
struct EventingDispatcherComponent;
struct EventingRequestQueueComponent;
struct ShouldStopEmotingRequestComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

class PersonaEmoteInputSystem {
public:
    // PersonaEmoteInputSystem inner types define
    using SystemView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::ShouldStopEmotingRequestComponent>,
        ::EventingDispatcherComponent const,
        ::EmotePlayedTelemetryDataComponent const>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _personaEmoteInputSystem(
        ::StrictEntityContext const&                                           entity,
        ::EventingDispatcherComponent const&                                   eventingDispatcherComponent,
        ::EmotePlayedTelemetryDataComponent const&                             emotePlayedTelemetryDataComponent,
        ::ViewT<::StrictEntityContext, ::EventingRequestQueueComponent> const& requestQueueView,
        ::EntityModifier<::EmotePlayedTelemetryDataComponent, ::ShouldStopEmotingRequestComponent> const& modifier
    );

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};
