#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/UnitBase.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class DataSize; }
namespace webrtc { class Frequency; }
namespace webrtc { class TimeDelta; }
// clang-format on

namespace webrtc::rtc_units_impl {

template <typename T0>
class RelativeUnit : public ::webrtc::rtc_units_impl::UnitBase<T0> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI T0 operator-(T0) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RelativeUnit() = default;
    // NOLINTEND
};

template <>
class RelativeUnit<::webrtc::DataRate> : public ::webrtc::rtc_units_impl::UnitBase<::webrtc::DataRate> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataRate operator-(::webrtc::DataRate) const;

    MCNAPI double operator/(::webrtc::DataRate other) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI double operator/(::webrtc::DataRate const other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RelativeUnit() = default;
    // NOLINTEND
};

} // namespace webrtc::rtc_units_impl
