#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class DurationMsTag; }
namespace dcsctp { class HandoverReadinessStatusTag; }
namespace dcsctp { class InverseWeightTag; }
namespace dcsctp { class LifecycleIdTag; }
namespace dcsctp { class MaxRetransmitsTag; }
namespace dcsctp { class TimeMsTag; }
namespace dcsctp { class VirtualTimeTag; }
namespace dcsctp { class ZeroChecksumAlternateErrorDetectionMethodTag; }
namespace webrtc { class PayloadTypeTag; }
namespace webrtc { class PriorityValueTag; }
// clang-format on

namespace webrtc {

template <typename T0, typename T1>
class StrongAlias {};

template <>
class StrongAlias<::dcsctp::DurationMsTag, int>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::DurationMsTag, int>> {
public:
    // StrongAlias<dcsctp::DurationMsTag, int32_t> inner types define
    using UnderlyingType = int;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkd3df17;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(int const&);

    explicit StrongAlias(int&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::dcsctp::HandoverReadinessStatusTag, uint>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::HandoverReadinessStatusTag, uint>> {
public:
    // StrongAlias<dcsctp::HandoverReadinessStatusTag, uint32_t> inner types define
    using UnderlyingType = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk66be9d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(uint const&);

    explicit StrongAlias(uint&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::dcsctp::InverseWeightTag, double>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::InverseWeightTag, double>> {
public:
    // StrongAlias<dcsctp::InverseWeightTag, float64_t> inner types define
    using UnderlyingType = double;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk97720c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(double const&);

    explicit StrongAlias(double&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::dcsctp::LifecycleIdTag, uint64>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::LifecycleIdTag, uint64>> {
public:
    // StrongAlias<dcsctp::LifecycleIdTag, uint64_t> inner types define
    using UnderlyingType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk71af37;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(uint64 const&);

    explicit StrongAlias(uint64&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::dcsctp::MaxRetransmitsTag, ushort>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::MaxRetransmitsTag, ushort>> {
public:
    // StrongAlias<dcsctp::MaxRetransmitsTag, uint16_t> inner types define
    using UnderlyingType = ushort;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkbd154f;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(ushort const&);

    explicit StrongAlias(ushort&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::dcsctp::TimeMsTag, int64> : public ::ll::IndirectReturn<StrongAlias<::dcsctp::TimeMsTag, int64>> {
public:
    // StrongAlias<dcsctp::TimeMsTag, int64_t> inner types define
    using UnderlyingType = int64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk54dcad;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(int64 const&);

    explicit StrongAlias(int64&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::dcsctp::VirtualTimeTag, double>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::VirtualTimeTag, double>> {
public:
    // StrongAlias<dcsctp::VirtualTimeTag, float64_t> inner types define
    using UnderlyingType = double;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk39882b;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(double const&);

    explicit StrongAlias(double&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::dcsctp::ZeroChecksumAlternateErrorDetectionMethodTag, uint>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::ZeroChecksumAlternateErrorDetectionMethodTag, uint>> {
public:
    // StrongAlias<dcsctp::ZeroChecksumAlternateErrorDetectionMethodTag, uint32_t> inner types define
    using UnderlyingType = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkbd4829;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(uint const&);

    explicit StrongAlias(uint&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::webrtc::PayloadTypeTag, uchar>
: public ::ll::IndirectReturn<StrongAlias<::webrtc::PayloadTypeTag, uchar>> {
public:
    // StrongAlias<webrtc::PayloadTypeTag, uint8_t> inner types define
    using UnderlyingType = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk765843;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(uchar const&);

    explicit StrongAlias(uchar&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::webrtc::PriorityValueTag, ushort>
: public ::ll::IndirectReturn<StrongAlias<::webrtc::PriorityValueTag, ushort>> {
public:
    // StrongAlias<webrtc::PriorityValueTag, uint16_t> inner types define
    using UnderlyingType = ushort;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnkf450c9;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(ushort const&);

    explicit StrongAlias(ushort&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
    StrongAlias();
#endif

#if defined(LL_PLAT_A)
    StrongAlias& operator=(StrongAlias const&);
#endif
    // NOLINTEND
};

} // namespace webrtc
