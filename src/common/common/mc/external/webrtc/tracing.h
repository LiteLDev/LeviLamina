#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct __sFILE;
#endif
// clang-format on

namespace webrtc::tracing {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI void SetupInternalTracer(bool enable_all_categories);

MCNAPI void ShutdownInternalTracer();

MCNAPI bool StartInternalCapture(::std::string_view filename);

MCNAPI void StartInternalCaptureToFile(::__sFILE* file);

MCNAPI void StopInternalCapture();
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::std::atomic<int>& g_event_logging_active();

MCNAPI char const* const& kDisabledTracePrefix();
#endif
// NOLINTEND

} // namespace webrtc::tracing
