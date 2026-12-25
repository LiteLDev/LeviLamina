#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoContentType.h"

namespace webrtc::videocontenttypehelpers {

// functions
// NOLINTBEGIN
MCNAPI bool IsScreenshare(::webrtc::VideoContentType const& content_type);

MCNAPI char const* ToString(::webrtc::VideoContentType const& content_type);

#if defined(LL_PLAT_A)
MCNAPI bool IsValidContentType(uchar value);
#endif
// NOLINTEND

} // namespace webrtc::videocontenttypehelpers
