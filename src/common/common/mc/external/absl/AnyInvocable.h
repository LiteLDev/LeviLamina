#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/absl/Impl.h"
#include "mc/external/webrtc/SSLHandshakeError.h"
#include "mc/external/webrtc/StunMessageType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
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

namespace absl {

template <typename T0>
class AnyInvocable : public ::absl::internal_any_invocable::Impl<T0> {
public:
    // AnyInvocable inner types define
    using Impl = ::absl::internal_any_invocable::Impl<T0>;

    using result_type = void;

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<T0>&&);

    explicit AnyInvocable(::std::nullptr_t);

    ~AnyInvocable() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AnyInvocable& operator=(AnyInvocable const&);

    AnyInvocable(AnyInvocable const&);
    // NOLINTEND
};

template <>
class AnyInvocable<
    ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>(::webrtc::StunMessageType)>
: public ::absl::internal_any_invocable::Impl<
      ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>(
          ::webrtc::StunMessageType
      )> {
public:
    // AnyInvocable<std::pair<std::optional<std::basic_string_view<char, std::char_traits<char>>>,
    // std::optional<std::vector<uint32_t, std::allocator<uint32_t>>>>(webrtc::StunMessageType)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<
        ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>(
            ::webrtc::StunMessageType
        )>;

    using result_type = ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(
        ::absl::AnyInvocable<::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>(
            ::webrtc::StunMessageType
        )>&&
    );

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void() &&> : public ::absl::internal_any_invocable::Impl<void() &&> {
public:
    // AnyInvocable<void()&&> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<void() &&>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AnyInvocable(::absl::AnyInvocable<void() &&>&&);

    MCNAPI ~AnyInvocable();

    MCNAPI ::absl::AnyInvocable<void() &&>& operator=(::absl::AnyInvocable<void() &&>&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

#if defined(LL_PLAT_A)
    AnyInvocable(::absl::AnyInvocable<void() &&>&&);
#endif

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::absl::AnyInvocable<void() &&>&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void()> : public ::absl::internal_any_invocable::Impl<void()> {
public:
    // AnyInvocable<void()> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<void()>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void()>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>)>
: public ::absl::internal_any_invocable::Impl<
      void(::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>)> {
public:
    // AnyInvocable<void(std::optional<webrtc::ArrayView<uint8_t, -4711>>, std::optional<std::vector<uint32_t,
    // std::allocator<uint32_t>>>)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<
        void(::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(
        ::absl::AnyInvocable<void(::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>)>&&
    );

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&)>
: public ::absl::internal_any_invocable::Impl<void(::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&)> {
public:
    // AnyInvocable<void(webrtc::Connection*, webrtc::ReceivedIpPacket const&)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<void(::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void(::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&)>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&)>
: public ::absl::internal_any_invocable::Impl<
      void(::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&)> {
public:
    // AnyInvocable<void(webrtc::IceTransportInternal*, std::vector<webrtc::Candidate,
    // std::allocator<webrtc::Candidate>> const&)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<
        void(::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(
        ::absl::AnyInvocable<void(::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&)>&&
    );

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&)>
: public ::absl::internal_any_invocable::Impl<
      void(::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&)> {
public:
    // AnyInvocable<void(webrtc::IceTransportInternal*, webrtc::IceCandidateErrorEvent const&)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<
        void(::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(
        ::absl::AnyInvocable<void(::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&)>&&
    );

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&)>
: public ::absl::internal_any_invocable::Impl<
      void(::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&)> {
public:
    // AnyInvocable<void(webrtc::PacketTransportInternal*, webrtc::ReceivedIpPacket const&)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<
        void(::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void(::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&)>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::RtpPacketReceived&)>
: public ::absl::internal_any_invocable::Impl<void(::webrtc::RtpPacketReceived&)> {
public:
    // AnyInvocable<void(webrtc::RtpPacketReceived&)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<void(::webrtc::RtpPacketReceived&)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void(::webrtc::RtpPacketReceived&)>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&)>
: public ::absl::internal_any_invocable::Impl<void(::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&)> {
public:
    // AnyInvocable<void(webrtc::RtpPacketToSend&, webrtc::PacedPacketInfo const&)> inner types define
#if !defined(LL_PLAT_A)
    using Impl =
        ::absl::internal_any_invocable::Impl<void(::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void(::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&)>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::TimeDelta)> : public ::absl::internal_any_invocable::Impl<void(::webrtc::TimeDelta)> {
public:
    // AnyInvocable<void(webrtc::TimeDelta)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<void(::webrtc::TimeDelta)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void(::webrtc::TimeDelta)>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::SSLHandshakeError)>
: public ::absl::internal_any_invocable::Impl<void(::webrtc::SSLHandshakeError)> {
public:
    // AnyInvocable<void(webrtc::SSLHandshakeError)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<void(::webrtc::SSLHandshakeError)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void(::webrtc::SSLHandshakeError)>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(int, int)> : public ::absl::internal_any_invocable::Impl<void(int, int)> {
public:
    // AnyInvocable<void(int32_t, int32_t)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<void(int, int)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void(int, int)>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class AnyInvocable<void(::webrtc::CandidatePairChangeEvent const&)>
: public ::absl::internal_any_invocable::Impl<void(::webrtc::CandidatePairChangeEvent const&)> {
public:
    // AnyInvocable<void(webrtc::CandidatePairChangeEvent const&)> inner types define
#if !defined(LL_PLAT_A)
    using Impl = ::absl::internal_any_invocable::Impl<void(::webrtc::CandidatePairChangeEvent const&)>;

    using result_type = void;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~AnyInvocable();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    AnyInvocable() = default;

    AnyInvocable(::absl::AnyInvocable<void(::webrtc::CandidatePairChangeEvent const&)>&&);

    explicit AnyInvocable(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~AnyInvocable() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
    AnyInvocable(AnyInvocable const&);
#endif

#if defined(LL_PLAT_A)
    AnyInvocable& operator=(AnyInvocable const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace absl
