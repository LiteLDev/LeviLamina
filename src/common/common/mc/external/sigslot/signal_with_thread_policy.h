#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/sigslot/_signal_base.h"
#include "mc/external/sigslot/multi_threaded_local.h"
#include "mc/external/sigslot/single_threaded.h"
#include "mc/external/webrtc/IceRegatheringReason.h"
#include "mc/external/webrtc/ProtocolType.h"

// auto generated forward declare list
// clang-format off
namespace NetherNet { class HttpConnection; }
namespace NetherNet { struct NetworkID; }
#if !defined(LL_PLAT_A)
namespace sigslot { class _opaque_connection; }
#endif
namespace webrtc { class AsyncListenSocket; }
namespace webrtc { class AsyncPacketSocket; }
namespace webrtc { class Candidate; }
namespace webrtc { class Connection; }
namespace webrtc { class IceMessage; }
namespace webrtc { class IceTransportInternal; }
namespace webrtc { class Network; }
namespace webrtc { class PacketTransportInternal; }
namespace webrtc { class Port; }
namespace webrtc { class PortAllocatorSession; }
namespace webrtc { class PortInterface; }
namespace webrtc { class Socket; }
namespace webrtc { class SocketAddress; }
namespace webrtc { struct IceCandidateErrorEvent; }
namespace webrtc { struct NetworkRoute; }
namespace webrtc { struct SentPacketInfo; }
// clang-format on

namespace sigslot {

template <typename T0, typename... T1>
class signal_with_thread_policy {};

template <>
class signal_with_thread_policy<::sigslot::multi_threaded_local, ::webrtc::Socket*>
: public ::sigslot::_signal_base<::sigslot::multi_threaded_local> {
public:
    // signal_with_thread_policy<sigslot::multi_threaded_local, webrtc::Socket*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::multi_threaded_local>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::NetherNet::HttpConnection*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, NetherNet::HttpConnection*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
    // NOLINTEND
};

template <>
class signal_with_thread_policy<::sigslot::single_threaded, ::std::optional<::webrtc::NetworkRoute>>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, std::optional<webrtc::NetworkRoute>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::AsyncListenSocket*, ::webrtc::AsyncPacketSocket*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::AsyncListenSocket*, webrtc::AsyncPacketSocket*> inner
    // types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
    // NOLINTEND
};

template <>
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::AsyncPacketSocket*,
    ::webrtc::SocketAddress const&> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::AsyncPacketSocket*, webrtc::SocketAddress const&>
    // inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::AsyncPacketSocket*,
    ::webrtc::SentPacketInfo const&> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::AsyncPacketSocket*, webrtc::SentPacketInfo const&>
    // inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::AsyncPacketSocket*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::AsyncPacketSocket*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::Connection*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::Connection*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();

    MCNAPI void operator()(::webrtc::Connection*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::IceTransportInternal*, ::webrtc::Candidate const&>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::IceTransportInternal*, webrtc::Candidate const&>
    // inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();

    MCNAPI void operator()(::webrtc::IceTransportInternal*, ::webrtc::Candidate const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::IceTransportInternal*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::IceTransportInternal*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::Network const*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::Network const*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();

    MCNAPI void operator()(::webrtc::Network const*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::PacketTransportInternal*,
    ::webrtc::SentPacketInfo const&> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PacketTransportInternal*, webrtc::SentPacketInfo
    // const&> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::PacketTransportInternal*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PacketTransportInternal*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();

    MCNAPI void operator()(::webrtc::PacketTransportInternal*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::Port*, ::webrtc::Candidate const&>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::Port*, webrtc::Candidate const&> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::Port*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::Port*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();

    MCNAPI void operator()(::webrtc::Port*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::PortAllocatorSession*,
    ::std::vector<::webrtc::Candidate> const&> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortAllocatorSession*, std::vector<webrtc::Candidate,
    // std::allocator<webrtc::Candidate>> const&> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::PortAllocatorSession*,
    ::std::vector<::webrtc::PortInterface*> const&> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortAllocatorSession*,
    // std::vector<webrtc::PortInterface*, std::allocator<webrtc::PortInterface*>> const&> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::PortAllocatorSession*, ::webrtc::PortInterface*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortAllocatorSession*, webrtc::PortInterface*> inner
    // types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::PortAllocatorSession*,
    ::webrtc::IceRegatheringReason> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortAllocatorSession*, webrtc::IceRegatheringReason>
    // inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();

    MCNAPI void operator()(::webrtc::PortAllocatorSession*, ::webrtc::IceRegatheringReason);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::PortAllocatorSession*,
    ::webrtc::IceCandidateErrorEvent const&> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortAllocatorSession*, webrtc::IceCandidateErrorEvent
    // const&> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();

    MCNAPI void operator()(::webrtc::PortAllocatorSession*, ::webrtc::IceCandidateErrorEvent const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::PortAllocatorSession*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortAllocatorSession*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::PortInterface*,
    char const*,
    uint64,
    ::webrtc::SocketAddress const&> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortInterface*, char const*, uint64_t,
    // webrtc::SocketAddress const&> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<
    ::sigslot::single_threaded,
    ::webrtc::PortInterface*,
    ::webrtc::SocketAddress const&,
    ::webrtc::ProtocolType,
    ::webrtc::IceMessage*,
    ::std::string const&,
    bool> : public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortInterface*, webrtc::SocketAddress const&,
    // webrtc::ProtocolType, webrtc::IceMessage*, std::basic_string<char, std::char_traits<char>, std::allocator<char>>
    // const&, bool> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::PortInterface*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::PortInterface*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::Socket*, int>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::Socket*, int32_t> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void operator()(::webrtc::Socket*, int);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
    // NOLINTEND
};

template <>
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::Socket*>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::Socket*> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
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
class signal_with_thread_policy<::sigslot::single_threaded, ::NetherNet::NetworkID, ::std::string_view>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, NetherNet::NetworkID, std::basic_string_view<char,
    // std::char_traits<char>>> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
    // NOLINTEND
};

template <>
class signal_with_thread_policy<::sigslot::single_threaded, ::webrtc::SentPacketInfo const&>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, webrtc::SentPacketInfo const&> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
    // NOLINTEND
};

template <>
class signal_with_thread_policy<::sigslot::single_threaded, uint, uint>
: public ::sigslot::_signal_base<::sigslot::single_threaded> {
public:
    // signal_with_thread_policy<sigslot::single_threaded, uint32_t, uint32_t> inner types define
#if !defined(LL_PLAT_A)
    using base = ::sigslot::_signal_base<::sigslot::single_threaded>;

    using connections_list = ::std::list<::sigslot::_opaque_connection>;
#endif

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~signal_with_thread_policy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    signal_with_thread_policy() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace sigslot
