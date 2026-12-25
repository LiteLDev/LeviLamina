#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/raknet/RakNetGUID.h"

// auto generated inclusion list
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/raknet/RakNetGUID.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct AddressOrGUID; }
namespace RakNet { struct SystemAddress; }
struct sockaddr_in6;
struct sockaddr_in;
// clang-format on

class NetworkIdentifier {
public:
    // NetworkIdentifier inner types define
    enum class Type : int {
        RakNet    = 0,
        Address   = 1,
        Address6  = 2,
        NetherNet = 3,
        Invalid   = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::NetherNet::NetworkID       mNetherNetId;
    ::RakNet::RakNetGUID         mGuid;
    ::ll::UntypedStorage<8, 128> mSock;
    ::NetworkIdentifier::Type    mType;
    // NOLINTEND

public:
    LLNDAPI std::string getIPAndPort() const;

    [[nodiscard]] bool operator==(::NetworkIdentifier const& other) const { return equalsTypeData(other); }

public:
    NetworkIdentifier(::NetworkIdentifier const& other) = default;
    NetworkIdentifier()                                 = default;

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NetworkIdentifier();

    MCNAPI explicit NetworkIdentifier(::NetherNet::NetworkID const& nethernetId);

    MCNAPI explicit NetworkIdentifier(::RakNet::RakNetGUID const& guid);

    MCNAPI explicit NetworkIdentifier(::sockaddr_in const& address);

    MCNAPI explicit NetworkIdentifier(::sockaddr_in6 const& address);
#endif

    MCAPI bool equalsTypeData(::NetworkIdentifier const& other) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getAddress() const;

    MCNAPI ::std::string getCorrelationId() const;

    MCAPI uint64 getHash() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getNetherNetIDAsString() const;

    MCNAPI ::std::string getNetherNetOrRakNetIDAsString() const;

    MCNAPI ::RakNet::RakNetGUID const& getRakNetGUID() const;

    MCNAPI ::sockaddr_in const& getSocketAddress() const;

    MCNAPI ::sockaddr_in6 const& getSocketAddress6() const;

    MCNAPI ::NetworkIdentifier::Type getType() const;

    MCNAPI bool isType(::NetworkIdentifier::Type type) const;
#endif

    MCNAPI bool isUnassigned() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::NetworkIdentifier const& other) const;

    MCNAPI bool operator==(::NetworkIdentifier const& other) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string toString() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkIdentifier() = default;
#endif

    NetworkIdentifier(::std::string const&, ushort);

#if !defined(LL_PLAT_A)
    explicit NetworkIdentifier(::NetherNet::NetworkID const& nethernetId);
#endif

    explicit NetworkIdentifier(::RakNet::AddressOrGUID const&);

#if !defined(LL_PLAT_A)
    explicit NetworkIdentifier(::RakNet::RakNetGUID const& guid);
#endif

    explicit NetworkIdentifier(::RakNet::SystemAddress const&);

#if !defined(LL_PLAT_A)
    explicit NetworkIdentifier(::sockaddr_in const& address);

    explicit NetworkIdentifier(::sockaddr_in6 const& address);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::string calculateCorrelationId(::NetherNet::NetworkID const& netherNetId);
#endif

    MCNAPI static ::std::string calculateCorrelationId(::RakNet::RakNetGUID const& rakId);
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::NetworkIdentifier& INVALID_ID();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::NetherNet::NetworkID const& nethernetId);

    MCNAPI void* $constructor(::RakNet::RakNetGUID const& guid);

    MCNAPI void* $constructor(::sockaddr_in const& address);

    MCNAPI void* $constructor(::sockaddr_in6 const& address);
#endif
    // NOLINTEND
};

namespace std {
template <>
struct hash<NetworkIdentifier> {
    size_t operator()(NetworkIdentifier const& d) const noexcept { return d.getHash(); }
};
} // namespace std
