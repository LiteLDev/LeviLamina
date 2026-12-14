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
MCNAPI uint GenerateCrc32C(::webrtc::ArrayView<uchar const> data);

MCNAPI ::std::string ErrorCausesToString(::dcsctp::Parameters const& parameters);

MCNAPI ::std::string_view ToString(::dcsctp::ReconfigurationResponseParameter::Result result);

#if !defined(LL_PLAT_A)
MCNAPI ::std::string_view ToString(::dcsctp::ErrorKind error);
#endif
// NOLINTEND

} // namespace dcsctp
