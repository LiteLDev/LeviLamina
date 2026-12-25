#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/absl/CoreImpl.h"
#include "mc/external/webrtc/SSLHandshakeError.h"
#include "mc/external/webrtc/StunMessageType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
#if !defined(LL_PLAT_A)
namespace webrtc { class CopyOnWriteBuffer; }
#endif
namespace webrtc { class IceTransportInternal; }
namespace webrtc { class PacketTransportInternal; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { class RtpPacketReceived; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { class TimeDelta; }
namespace webrtc { struct CandidatePairChangeEvent; }
namespace webrtc { struct IceCandidateErrorEvent; }
namespace webrtc { struct PacedPacketInfo; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace absl::internal_any_invocable {

template <typename T0>
class Impl : public ::absl::internal_any_invocable::CoreImpl<0, void> {
public:
    // Impl inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<
    ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>(::webrtc::StunMessageType)>
: public ::absl::internal_any_invocable::CoreImpl<
      0,
      ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>,
      ::webrtc::StunMessageType> {
public:
    // Impl<std::pair<std::optional<std::basic_string_view<char, std::char_traits<char>>>,
    // std::optional<std::vector<uint32_t, std::allocator<uint32_t>>>>(webrtc::StunMessageType)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::CoreImpl<
        0,
        ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>,
        ::webrtc::StunMessageType>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>)>
: public ::absl::internal_any_invocable::
      CoreImpl<0, void, ::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>> {
public:
    // Impl<void(std::optional<webrtc::ArrayView<uint8_t, -4711>>, std::optional<std::vector<uint32_t,
    // std::allocator<uint32_t>>>)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::
        CoreImpl<0, void, ::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::webrtc::ArrayView<uchar const>)>
: public ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::ArrayView<uchar const>> {
public:
    // Impl<void(webrtc::ArrayView<uint8_t const, -4711>)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::ArrayView<uchar const>>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&)>
: public ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&> {
public:
    // Impl<void(webrtc::Connection*, webrtc::ReceivedIpPacket const&)> inner types define
#if !defined(LL_PLAT_A)
    using Core =
        ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Impl<void(::webrtc::CopyOnWriteBuffer const&, int64) const>
: public ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::CopyOnWriteBuffer const&, int64> {
public:
    // Impl<void(webrtc::CopyOnWriteBuffer const&, int64_t) const> inner types define
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::CopyOnWriteBuffer const&, int64>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};
#endif

template <>
class Impl<void(::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&)>
: public ::absl::internal_any_invocable::
      CoreImpl<0, void, ::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&> {
public:
    // Impl<void(webrtc::IceTransportInternal*, std::vector<webrtc::Candidate, std::allocator<webrtc::Candidate>>
    // const&)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::
        CoreImpl<0, void, ::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&)>
: public ::absl::internal_any_invocable::
      CoreImpl<0, void, ::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&> {
public:
    // Impl<void(webrtc::IceTransportInternal*, webrtc::IceCandidateErrorEvent const&)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::
        CoreImpl<0, void, ::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&)>
: public ::absl::internal_any_invocable::
      CoreImpl<0, void, ::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&> {
public:
    // Impl<void(webrtc::PacketTransportInternal*, webrtc::ReceivedIpPacket const&)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::
        CoreImpl<0, void, ::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class Impl<void(::webrtc::RtpPacketReceived const&) const>
: public ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::RtpPacketReceived const&> {
public:
    // Impl<void(webrtc::RtpPacketReceived const&) const> inner types define
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::RtpPacketReceived const&>;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};
#endif

template <>
class Impl<void(::webrtc::RtpPacketReceived&)>
: public ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::RtpPacketReceived&> {
public:
    // Impl<void(webrtc::RtpPacketReceived&)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::RtpPacketReceived&>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&)>
: public ::absl::internal_any_invocable::
      CoreImpl<0, void, ::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&> {
public:
    // Impl<void(webrtc::RtpPacketToSend&, webrtc::PacedPacketInfo const&)> inner types define
#if !defined(LL_PLAT_A)
    using Core =
        ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::webrtc::TimeDelta)> : public ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::TimeDelta> {
public:
    // Impl<void(webrtc::TimeDelta)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::TimeDelta>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::webrtc::SSLHandshakeError)>
: public ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::SSLHandshakeError> {
public:
    // Impl<void(webrtc::SSLHandshakeError)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::SSLHandshakeError>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(int, int)> : public ::absl::internal_any_invocable::CoreImpl<0, void, int, int> {
public:
    // Impl<void(int32_t, int32_t)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void, int, int>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

template <>
class Impl<void(::webrtc::CandidatePairChangeEvent const&)>
: public ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::CandidatePairChangeEvent const&> {
public:
    // Impl<void(webrtc::CandidatePairChangeEvent const&)> inner types define
#if !defined(LL_PLAT_A)
    using Core = ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::CandidatePairChangeEvent const&>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Impl() = default;
    // NOLINTEND
};

} // namespace absl::internal_any_invocable
