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
class RelativeUnit {};

template <>
class RelativeUnit<::webrtc::DataRate> : public ::webrtc::rtc_units_impl::UnitBase<::webrtc::DataRate> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataRate operator-(::webrtc::DataRate other) const;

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

template <>
class RelativeUnit<::webrtc::DataSize> : public ::webrtc::rtc_units_impl::UnitBase<::webrtc::DataSize> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataSize operator-(::webrtc::DataSize other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RelativeUnit() = default;
    // NOLINTEND
};

template <>
class RelativeUnit<::webrtc::Frequency> : public ::webrtc::rtc_units_impl::UnitBase<::webrtc::Frequency> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    RelativeUnit() = default;
    // NOLINTEND
};

template <>
class RelativeUnit<::webrtc::TimeDelta> : public ::webrtc::rtc_units_impl::UnitBase<::webrtc::TimeDelta> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::TimeDelta operator-(::webrtc::TimeDelta other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RelativeUnit() = default;
    // NOLINTEND
};

} // namespace webrtc::rtc_units_impl
