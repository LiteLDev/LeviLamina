#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/dcsctp/ErrorKind.h"
#endif
#include "mc/external/dcsctp/ReconfigurationResponseParameter.h"
#include "mc/external/webrtc/ArrayView.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class Parameters; }
// clang-format on

namespace dcsctp {

// functions
// NOLINTBEGIN
MCNAPI ::std::string ErrorCausesToString(::dcsctp::Parameters const& parameters);

MCNAPI uint GenerateCrc32C(::webrtc::ArrayView<uchar const> data);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string_view ToString(::dcsctp::ErrorKind);
#endif

MCNAPI ::std::string_view ToString(::dcsctp::ReconfigurationResponseParameter::Result result);
// NOLINTEND

} // namespace dcsctp
