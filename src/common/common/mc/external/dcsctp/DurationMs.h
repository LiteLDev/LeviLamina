#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/StrongAlias.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DurationMsTag; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace dcsctp {

class DurationMs : public ::webrtc::StrongAlias<::dcsctp::DurationMsTag, int> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit DurationMs(::webrtc::TimeDelta);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit DurationMs(::webrtc::TimeDelta);
#endif

    explicit DurationMs(int const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DurationMs();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::TimeDelta);
#endif
    // NOLINTEND
};

} // namespace dcsctp
