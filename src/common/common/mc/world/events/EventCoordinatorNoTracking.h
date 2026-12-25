#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventCoordinatorPimpl.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventListener;
// clang-format on

template <typename T0>
class EventCoordinatorNoTracking {};

template <>
class EventCoordinatorNoTracking<::ScriptDeferredEventListener>
: public ::EventCoordinatorPimpl<::ScriptDeferredEventListener> {};
