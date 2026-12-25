#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DtlsTransportState.h"
#include "mc/external/webrtc/IceConnectionState.h"
#include "mc/external/webrtc/IceGatheringState.h"
#include "mc/external/webrtc/SSLHandshakeError.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class Candidate; }
namespace webrtc { class CopyOnWriteBuffer; }
namespace webrtc { class DtlsTransportInternal; }
namespace webrtc { class IceTransportInternal; }
namespace webrtc { class PacketTransportInternal; }
namespace webrtc { class Port; }
namespace webrtc { class PortInterface; }
namespace webrtc { class ReceivedIpPacket; }
namespace webrtc { class StunDictionaryView; }
namespace webrtc { class StunDictionaryWriter; }
namespace webrtc { class TurnEntry; }
namespace webrtc { struct CandidatePairChangeEvent; }
namespace webrtc { struct IceCandidateErrorEvent; }
namespace webrtc { struct NetworkRoute; }
namespace webrtc { struct SentPacketInfo; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

template <typename... T0>
class CallbackList {};

template <>
class CallbackList<> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<> const&) = default;

    CallbackList(::webrtc::CallbackList<>&&) = default;

    ::webrtc::CallbackList<>& operator=(::webrtc::CallbackList<> const&) = default;

    ::webrtc::CallbackList<>& operator=(::webrtc::CallbackList<>&&) = default;
    // NOLINTEND
};

template <>
class CallbackList<bool> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<bool> const&);

    CallbackList(::webrtc::CallbackList<bool>&&);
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
class CallbackList<::std::string const&, ::std::vector<::webrtc::Candidate> const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::std::string const&, ::std::vector<::webrtc::Candidate> const&> const&);

    CallbackList(::webrtc::CallbackList<::std::string const&, ::std::vector<::webrtc::Candidate> const&>&&);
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
class CallbackList<::std::optional<::webrtc::NetworkRoute>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::std::optional<::webrtc::NetworkRoute>> const&);

    CallbackList(::webrtc::CallbackList<::std::optional<::webrtc::NetworkRoute>>&&);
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
class CallbackList<::webrtc::AsyncPacketSocket*, ::webrtc::ReceivedIpPacket const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::AsyncPacketSocket*, ::webrtc::ReceivedIpPacket const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::AsyncPacketSocket*, ::webrtc::ReceivedIpPacket const&>&&);
    // NOLINTEND
};

template <>
class CallbackList<::webrtc::AsyncPacketSocket*, int> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::AsyncPacketSocket*, int> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::AsyncPacketSocket*, int>&&);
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
class CallbackList<::webrtc::CopyOnWriteBuffer*, int64> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::CopyOnWriteBuffer*, int64> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::CopyOnWriteBuffer*, int64>&&);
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
class CallbackList<::webrtc::DtlsTransportInternal*, ::webrtc::DtlsTransportState const> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::DtlsTransportInternal*, ::webrtc::DtlsTransportState const> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::DtlsTransportInternal*, ::webrtc::DtlsTransportState const>&&);
    // NOLINTEND
};

template <>
class CallbackList<::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(
        ::webrtc::CallbackList<::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&> const&
    );

    CallbackList(::webrtc::CallbackList<::webrtc::IceTransportInternal*, ::std::vector<::webrtc::Candidate> const&>&&);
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
class CallbackList<::webrtc::IceTransportInternal*, ::webrtc::Candidate const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::IceTransportInternal*, ::webrtc::Candidate const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::IceTransportInternal*, ::webrtc::Candidate const&>&&);
    // NOLINTEND
};

template <>
class CallbackList<::webrtc::IceTransportInternal*, ::webrtc::StunDictionaryView const&, ::webrtc::ArrayView<ushort>> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(
        ::webrtc::CallbackList<
            ::webrtc::IceTransportInternal*,
            ::webrtc::StunDictionaryView const&,
            ::webrtc::ArrayView<ushort>> const&
    );

    CallbackList(
        ::webrtc::CallbackList<
            ::webrtc::IceTransportInternal*,
            ::webrtc::StunDictionaryView const&,
            ::webrtc::ArrayView<ushort>>&&
    );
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
class CallbackList<::webrtc::IceTransportInternal*, ::webrtc::StunDictionaryWriter const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::IceTransportInternal*, ::webrtc::StunDictionaryWriter const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::IceTransportInternal*, ::webrtc::StunDictionaryWriter const&>&&);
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
class CallbackList<::webrtc::IceTransportInternal*> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::IceTransportInternal*> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::IceTransportInternal*>&&);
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
class CallbackList<::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::PacketTransportInternal*, ::webrtc::ReceivedIpPacket const&>&&);
    // NOLINTEND
};

template <>
class CallbackList<::webrtc::Port*, ::webrtc::Candidate const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::Port*, ::webrtc::Candidate const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::Port*, ::webrtc::Candidate const&>&&);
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
class CallbackList<::webrtc::Port*, ::webrtc::IceCandidateErrorEvent const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::Port*, ::webrtc::IceCandidateErrorEvent const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::Port*, ::webrtc::IceCandidateErrorEvent const&>&&);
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
class CallbackList<::webrtc::PortInterface*> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::PortInterface*> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::PortInterface*>&&);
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
class CallbackList<::webrtc::TurnEntry*> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::TurnEntry*> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::TurnEntry*>&&);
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
class CallbackList<::webrtc::IceConnectionState> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::IceConnectionState> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::IceConnectionState>&&);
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
class CallbackList<::webrtc::IceGatheringState> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::IceGatheringState> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::IceGatheringState>&&);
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
class CallbackList<::webrtc::SSLHandshakeError const> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::SSLHandshakeError const> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::SSLHandshakeError const>&&);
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
class CallbackList<::webrtc::CandidatePairChangeEvent const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::CandidatePairChangeEvent const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::CandidatePairChangeEvent const&>&&);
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
class CallbackList<::webrtc::IceCandidateErrorEvent const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~CallbackList();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::IceCandidateErrorEvent const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::IceCandidateErrorEvent const&>&&);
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
class CallbackList<::webrtc::SentPacketInfo const&> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk2b922c;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    CallbackList() = default;

    CallbackList(::webrtc::CallbackList<::webrtc::SentPacketInfo const&> const&);

    CallbackList(::webrtc::CallbackList<::webrtc::SentPacketInfo const&>&&);
    // NOLINTEND
};

} // namespace webrtc
