#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IPAddress.h"
#include "mc/external/webrtc/IPAddressType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct sockaddr_in;
#endif
struct sockaddr_storage;
// clang-format on

namespace webrtc {

class SocketAddress {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string       hostname_;
    ::webrtc::IPAddress ip_;
    ushort              port_;
    int                 scope_id_;
    bool                literal_;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI SocketAddress();

    MCNAPI SocketAddress(::std::string_view hostname, int port);

    MCNAPI SocketAddress(::webrtc::IPAddress const& ip, int port);

    MCNAPI SocketAddress(::webrtc::SocketAddress const& addr);

#if defined(LL_PLAT_A)
    MCNAPI SocketAddress(uint ip_as_host_order_integer, int port);
#endif

#if !defined(LL_PLAT_A)
    MCAPI ~SocketAddress();
#endif

    MCNAPI void Clear();

#if defined(LL_PLAT_A)
    MCNAPI bool EqualIPs(::webrtc::SocketAddress const& addr) const;

    MCNAPI bool EqualPorts(::webrtc::SocketAddress const& addr) const;

    MCNAPI bool FromSockAddr(::sockaddr_in const& saddr);

    MCNAPI bool FromString(::std::string_view str);
#endif

    MCNAPI ::webrtc::IPAddressType GetIPAddressType() const;

#if defined(LL_PLAT_A)
    MCNAPI uint64 Hash() const;
#endif

    MCNAPI ::std::string HostAsSensitiveURIString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string HostAsURIString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool IsAnyIP() const;

#if defined(LL_PLAT_A)
    MCNAPI bool IsComplete() const;
#endif

    MCNAPI bool IsLoopbackIP() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool IsNil() const;

    MCNAPI bool IsPrivateIP() const;

    MCNAPI bool IsUnresolvedIP() const;

    MCNAPI ::std::string PortAsString() const;

    MCNAPI void SetIP(::std::string_view hostname);

    MCNAPI void SetIP(::webrtc::IPAddress const& ip);

#if defined(LL_PLAT_A)
    MCNAPI void SetIP(uint ip_as_host_order_integer);
#endif

    MCNAPI void SetPort(int port);

    MCNAPI void SetResolvedIP(::webrtc::IPAddress const& ip);

#if defined(LL_PLAT_A)
    MCNAPI void SetResolvedIP(uint ip_as_host_order_integer);

    MCNAPI uint64 ToDualStackSockAddrStorage(::sockaddr_storage* addr) const;
#endif

    MCNAPI ::std::string ToSensitiveNameAndAddressString() const;

    MCNAPI ::std::string ToSensitiveString() const;

#if defined(LL_PLAT_A)
    MCNAPI void ToSockAddr(::sockaddr_in* saddr) const;
#endif

    MCNAPI uint64 ToSockAddrStorage(::sockaddr_storage* addr) const;

    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI uint ip() const;
#endif

    MCNAPI ::webrtc::IPAddress const& ipaddr() const;

    MCNAPI bool operator<(::webrtc::SocketAddress const& addr) const;

    MCNAPI ::webrtc::SocketAddress& operator=(::webrtc::SocketAddress const& addr);

    MCNAPI bool operator==(::webrtc::SocketAddress const& addr) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort port() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SocketAddress(uint ip_as_host_order_integer, int port);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::std::string_view hostname, int port);

    MCNAPI void* $constructor(::webrtc::IPAddress const& ip, int port);

    MCNAPI void* $constructor(::webrtc::SocketAddress const& addr);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(uint ip_as_host_order_integer, int port);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCFOLD void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
