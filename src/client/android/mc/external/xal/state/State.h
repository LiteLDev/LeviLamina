#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Xal { template <typename T0, typename T1> class IntrusivePtr; }
namespace Xal { template <typename T0> struct IntrusivePtrIIntrusivePolicy; }
namespace Xal::State { class State; }
struct XTaskQueueObject;
struct XalAndroidArgs;
// clang-format on

namespace Xal::State {

// functions
// NOLINTBEGIN
MCNAPI int CreateGlobalState(::XalAndroidArgs const* args, ::XTaskQueueObject* internalWorkQueue);

MCNAPI ::Xal::IntrusivePtr<::Xal::State::State, ::Xal::IntrusivePtrIIntrusivePolicy<::Xal::State::State>>
TryCleanupGlobalState();

MCNAPI ::Xal::IntrusivePtr<::Xal::State::State, ::Xal::IntrusivePtrIIntrusivePolicy<::Xal::State::State>>
TryGetGlobalState();
// NOLINTEND

} // namespace Xal::State
