#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/webrtc_checks_impl/CheckArgType.h"

namespace webrtc::webrtc_checks_impl {

// functions
// NOLINTBEGIN
MCNAPI void
FatalLog(char const* file, int line, char const* message, ::webrtc::webrtc_checks_impl::CheckArgType const* fmt, ...);

#if !defined(LL_PLAT_A)
MCNAPI bool ParseArg(char** args, ::webrtc::webrtc_checks_impl::CheckArgType const** fmt, ::std::string* s);
#endif

MCNAPI void UnreachableCodeReached();

MCNAPI void WriteFatalLog(char const*, int, ::std::string_view output);

MCNAPI void WriteFatalLog(::std::string_view output);

#if defined(LL_PLAT_A)
MCNAPI bool ParseArg(__builtin_va_list* args, ::webrtc::webrtc_checks_impl::CheckArgType const** fmt, ::std::string* s);
#endif
// NOLINTEND

} // namespace webrtc::webrtc_checks_impl
