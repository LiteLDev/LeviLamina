#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class DataSize; }
namespace webrtc { class Frequency; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
// clang-format on

namespace webrtc::rtc_units_impl {

template <typename T0>
class UnitBase {};

template <>
class UnitBase<::webrtc::DataRate> : public ::ll::IndirectReturn<UnitBase<::webrtc::DataRate>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb0623c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool IsFinite() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UnitBase() = default;

    explicit UnitBase(int64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnitBase& operator=(UnitBase const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::DataRate Zero();
#endif
    // NOLINTEND
};

template <>
class UnitBase<::webrtc::DataSize> : public ::ll::IndirectReturn<UnitBase<::webrtc::DataSize>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk8ad479;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UnitBase() = default;

    explicit UnitBase(int64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnitBase& operator=(UnitBase const&);
    // NOLINTEND
};

template <>
class UnitBase<::webrtc::Frequency> : public ::ll::IndirectReturn<UnitBase<::webrtc::Frequency>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkac512f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UnitBase() = default;

    explicit UnitBase(int64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnitBase& operator=(UnitBase const&);
    // NOLINTEND
};

template <>
class UnitBase<::webrtc::TimeDelta> : public ::ll::IndirectReturn<UnitBase<::webrtc::TimeDelta>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka8b5cd;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UnitBase() = default;

    explicit UnitBase(int64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnitBase& operator=(UnitBase const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::TimeDelta Zero();
#endif
    // NOLINTEND
};

template <>
class UnitBase<::webrtc::Timestamp> : public ::ll::IndirectReturn<UnitBase<::webrtc::Timestamp>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke5fbfe;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI bool IsFinite() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    UnitBase() = default;

    explicit UnitBase(int64);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    UnitBase& operator=(UnitBase const&);
    // NOLINTEND
};

} // namespace webrtc::rtc_units_impl
