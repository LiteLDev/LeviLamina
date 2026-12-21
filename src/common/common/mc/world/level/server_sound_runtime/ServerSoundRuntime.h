#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace ServerSoundRuntime { struct DurationInfo; }
#endif
// clang-format on

namespace ServerSoundRuntime {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI float toSeconds(::ServerSoundRuntime::DurationInfo const& durationInfo);
#endif
// NOLINTEND

// static variables
// NOLINTBEGIN
MCNAPI ::std::add_lvalue_reference_t<char const[6]> DEFAULT_LOCALE();
// NOLINTEND

} // namespace ServerSoundRuntime
