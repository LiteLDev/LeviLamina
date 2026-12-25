#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SSLHandshakeError.h"
#include "mc/external/webrtc/StunMessageType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
namespace webrtc { class CopyOnWriteBuffer; }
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

template <bool T0, typename T1, typename... T2>
class CoreImpl {};

template <>
class CoreImpl<
    0,
    ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>,
    ::webrtc::StunMessageType> {
public:
    // CoreImpl<0, std::pair<std::optional<std::basic_string_view<char, std::char_traits<char>>>,
    // std::optional<std::vector<uint32_t, std::allocator<uint32_t>>>>, webrtc::StunMessageType> inner types define
#if !defined(LL_PLAT_A)
    using result_type = ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(
        ::absl::internal_any_invocable::CoreImpl<
            0,
            ::std::pair<::std::optional<::std::string_view>, ::std::optional<::std::vector<uint>>>,
            ::webrtc::StunMessageType>&&
    );

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>> {
public:
    // CoreImpl<0, void, std::optional<webrtc::ArrayView<uint8_t, -4711>>, std::optional<std::vector<uint32_t,
    // std::allocator<uint32_t>>>> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(
        ::absl::internal_any_invocable::
            CoreImpl<0, void, ::std::optional<::webrtc::ArrayView<uchar>>, ::std::optional<::std::vector<uint>>>&&
    );

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::ArrayView<uchar const>> {
public:
    // CoreImpl<0, void, webrtc::ArrayView<uint8_t const, -4711>> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::ArrayView<uchar const>>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&> {
public:
    // CoreImpl<0, void, webrtc::Connection*, webrtc::ReceivedIpPacket const&> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(
        ::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::Connection*, ::webrtc::ReceivedIpPacket const&>&&
    );

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::CopyOnWriteBuffer const&, int64> {
public:
    // CoreImpl<0, void, webrtc::CopyOnWriteBuffer const&, int64_t> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::CopyOnWriteBuffer const&, int64>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&> {
public:
    // CoreImpl<0, void, webrtc::IceTransportInternal*, std::vector<webrtc::Candidate,
    // std::allocator<webrtc::Candidate>> const&> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(
        ::absl::internal_any_invocable::
            CoreImpl<0, void, ::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&>&&
    );

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&> {
public:
    // CoreImpl<0, void, webrtc::IceTransportInternal*, webrtc::IceCandidateErrorEvent const&> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(
        ::absl::internal_any_invocable::
            CoreImpl<0, void, ::webrtc::IceTransportInternal*, ::webrtc::IceCandidateErrorEvent const&>&&
    );

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&> {
public:
    // CoreImpl<0, void, webrtc::PacketTransportInternal*, webrtc::ReceivedIpPacket const&> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(
        ::absl::internal_any_invocable::
            CoreImpl<0, void, ::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&>&&
    );

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::RtpPacketReceived const&> {
public:
    // CoreImpl<0, void, webrtc::RtpPacketReceived const&> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::RtpPacketReceived const&>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::RtpPacketReceived&> {
public:
    // CoreImpl<0, void, webrtc::RtpPacketReceived&> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::RtpPacketReceived&>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&> {
public:
    // CoreImpl<0, void, webrtc::RtpPacketToSend&, webrtc::PacedPacketInfo const&> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(
        ::absl::internal_any_invocable::
            CoreImpl<0, void, ::webrtc::RtpPacketToSend&, ::webrtc::PacedPacketInfo const&>&&
    );

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::TimeDelta> {
public:
    // CoreImpl<0, void, webrtc::TimeDelta> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::TimeDelta>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::SSLHandshakeError> {
public:
    // CoreImpl<0, void, webrtc::SSLHandshakeError> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::SSLHandshakeError>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, int, int> {
public:
    // CoreImpl<0, void, int32_t, int32_t> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void, int, int>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

template <>
class CoreImpl<0, void, ::webrtc::CandidatePairChangeEvent const&> {
public:
    // CoreImpl<0, void, webrtc::CandidatePairChangeEvent const&> inner types define
#if !defined(LL_PLAT_A)
    using result_type = void;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 16> mUnk572e63;
    ::ll::UntypedStorage<8, 8>                     mUnk2fec76;
    ::ll::UntypedStorage<8, 8>                     mUnk80205d;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CoreImpl() = default;

    CoreImpl(::absl::internal_any_invocable::CoreImpl<0, void, ::webrtc::CandidatePairChangeEvent const&>&&);

    ~CoreImpl() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CoreImpl& operator=(CoreImpl const&);
    CoreImpl(CoreImpl const&);
#endif
    // NOLINTEND
};

} // namespace absl::internal_any_invocable
