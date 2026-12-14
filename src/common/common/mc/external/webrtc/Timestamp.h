#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/UnitBase.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class TimeDelta; }
#endif
// clang-format on

namespace webrtc {

class Timestamp : public ::webrtc::rtc_units_impl::UnitBase<::webrtc::Timestamp> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta operator-(::webrtc::Timestamp other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Timestamp() = default;
    // NOLINTEND
};

} // namespace webrtc
