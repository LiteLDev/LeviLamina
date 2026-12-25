#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace dcsctp { class ImmediateAckFlagTag; }
namespace dcsctp { class InverseWeightTag; }
namespace dcsctp { class IsBeginningTag; }
namespace dcsctp { class IsEndTag; }
namespace dcsctp { class IsUnorderedTag; }
namespace dcsctp { class LifecycleIdTag; }
namespace dcsctp { class MaxRetransmitsTag; }
namespace dcsctp { class SSNTag; }
namespace dcsctp { class StreamIDTag; }
namespace dcsctp { class StreamPriorityTag; }
namespace dcsctp { class TieTagTag; }
namespace dcsctp { class TimeMsTag; }
namespace dcsctp { class TimeoutTag; }
namespace dcsctp { class TimerIDTag; }
namespace dcsctp { class VirtualTimeTag; }
namespace webrtc { class PayloadTypeTag; }
namespace webrtc { class PriorityValueTag; }
// clang-format on

namespace webrtc {

template <typename T0, typename T1>
class StrongAlias : public ::ll::IndirectReturn<StrongAlias<T0, T1>> {
public:
    // StrongAlias inner types define
    using UnderlyingType = T1;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk84b49c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(T1 const&);

    explicit StrongAlias(T1&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StrongAlias& operator=(StrongAlias const&);

#if !defined(LL_PLAT_A)
    StrongAlias();
#endif
    // NOLINTEND
};

template <>
class StrongAlias<::dcsctp::ImmediateAckFlagTag, bool>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::ImmediateAckFlagTag, bool>> {
public:
    // StrongAlias<dcsctp::ImmediateAckFlagTag, bool> inner types define
    using UnderlyingType = bool;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk84b49c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(bool const&);

    explicit StrongAlias(bool&&);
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
    ::ll::UntypedStorage<8, 8> mUnk84b49c;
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
class StrongAlias<::dcsctp::IsBeginningTag, bool>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::IsBeginningTag, bool>> {
public:
    // StrongAlias<dcsctp::IsBeginningTag, bool> inner types define
    using UnderlyingType = bool;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk84b49c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(bool const&);

    explicit StrongAlias(bool&&);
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
class StrongAlias<::dcsctp::IsEndTag, bool> : public ::ll::IndirectReturn<StrongAlias<::dcsctp::IsEndTag, bool>> {
public:
    // StrongAlias<dcsctp::IsEndTag, bool> inner types define
    using UnderlyingType = bool;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk84b49c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(bool const&);

    explicit StrongAlias(bool&&);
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
class StrongAlias<::dcsctp::IsUnorderedTag, bool>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::IsUnorderedTag, bool>> {
public:
    // StrongAlias<dcsctp::IsUnorderedTag, bool> inner types define
    using UnderlyingType = bool;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk84b49c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    StrongAlias() = default;

    explicit StrongAlias(bool const&);

    explicit StrongAlias(bool&&);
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
    ::ll::UntypedStorage<8, 8> mUnk84b49c;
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
    ::ll::UntypedStorage<2, 2> mUnk84b49c;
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
class StrongAlias<::dcsctp::SSNTag, ushort> : public ::ll::IndirectReturn<StrongAlias<::dcsctp::SSNTag, ushort>> {
public:
    // StrongAlias<dcsctp::SSNTag, uint16_t> inner types define
    using UnderlyingType = ushort;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk84b49c;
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
class StrongAlias<::dcsctp::StreamIDTag, ushort>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::StreamIDTag, ushort>> {
public:
    // StrongAlias<dcsctp::StreamIDTag, uint16_t> inner types define
    using UnderlyingType = ushort;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk84b49c;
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
class StrongAlias<::dcsctp::StreamPriorityTag, ushort>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::StreamPriorityTag, ushort>> {
public:
    // StrongAlias<dcsctp::StreamPriorityTag, uint16_t> inner types define
    using UnderlyingType = ushort;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<2, 2> mUnk84b49c;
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
class StrongAlias<::dcsctp::TieTagTag, uint64> : public ::ll::IndirectReturn<StrongAlias<::dcsctp::TieTagTag, uint64>> {
public:
    // StrongAlias<dcsctp::TieTagTag, uint64_t> inner types define
    using UnderlyingType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk84b49c;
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
class StrongAlias<::dcsctp::TimeMsTag, int64> : public ::ll::IndirectReturn<StrongAlias<::dcsctp::TimeMsTag, int64>> {
public:
    // StrongAlias<dcsctp::TimeMsTag, int64_t> inner types define
    using UnderlyingType = int64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk84b49c;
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
class StrongAlias<::dcsctp::TimeoutTag, uint64>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::TimeoutTag, uint64>> {
public:
    // StrongAlias<dcsctp::TimeoutTag, uint64_t> inner types define
    using UnderlyingType = uint64;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk84b49c;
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
class StrongAlias<::dcsctp::TimerIDTag, uint> : public ::ll::IndirectReturn<StrongAlias<::dcsctp::TimerIDTag, uint>> {
public:
    // StrongAlias<dcsctp::TimerIDTag, uint32_t> inner types define
    using UnderlyingType = uint;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk84b49c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI uint& operator*() &;
#endif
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
class StrongAlias<::dcsctp::VirtualTimeTag, double>
: public ::ll::IndirectReturn<StrongAlias<::dcsctp::VirtualTimeTag, double>> {
public:
    // StrongAlias<dcsctp::VirtualTimeTag, float64_t> inner types define
    using UnderlyingType = double;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk84b49c;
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
class StrongAlias<::webrtc::PayloadTypeTag, uchar>
: public ::ll::IndirectReturn<StrongAlias<::webrtc::PayloadTypeTag, uchar>> {
public:
    // StrongAlias<webrtc::PayloadTypeTag, uint8_t> inner types define
    using UnderlyingType = uchar;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnk84b49c;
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
    ::ll::UntypedStorage<2, 2> mUnk84b49c;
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
