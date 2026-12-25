#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct in6_addr;
struct in_addr;
// clang-format on

namespace webrtc {

class IPAddress {
public:
    // member variables
    // NOLINTBEGIN
    int family_;
    union {
        ::ll::UntypedStorage<4, 4>                    mUnkba7420;
        ::ll::UntypedStorage<LL_PLATVAL_CA(2, 4), 16> mUnk6e95c6;
    } u_;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~IPAddress();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::webrtc::IPAddress AsIPv6Address() const;

    MCNAPI bool IsNil() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::IPAddress Normalized() const;

    MCNAPI uint64 Size() const;
#endif

    MCNAPI ::std::string ToSensitiveString() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string ToString() const;

    MCNAPI ::in_addr ipv4_address() const;

    MCNAPI ::in6_addr ipv6_address() const;

    MCNAPI bool operator!=(::webrtc::IPAddress const& other) const;

    MCNAPI bool operator<(::webrtc::IPAddress const& other) const;

    MCNAPI bool operator==(::webrtc::IPAddress const& other) const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator>(::webrtc::IPAddress const& other) const;
#endif

    MCNAPI int overhead() const;

    MCNAPI uint v4AddressAsHostOrderInteger() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    IPAddress() = default;
#endif

#if defined(LL_PLAT_A)
    IPAddress();
#endif

    IPAddress(::webrtc::IPAddress const&) = default;

    explicit IPAddress(::in6_addr const&);

    explicit IPAddress(::in_addr const&);

    explicit IPAddress(uint);

    ::webrtc::IPAddress const& operator=(::webrtc::IPAddress const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
