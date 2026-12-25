#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IPAddress.h"

// auto generated forward declare list
// clang-format off
struct in6_addr;
// clang-format on

namespace webrtc {

class InterfaceAddress : public ::webrtc::IPAddress {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk398dfb;
    ::ll::UntypedStorage<4, 4> mUnk682866;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InterfaceAddress() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::std::string ToString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::webrtc::InterfaceAddress const& other) const;
#endif

    MCNAPI ::webrtc::InterfaceAddress const& operator=(::webrtc::InterfaceAddress const& other);

    MCNAPI bool operator==(::webrtc::InterfaceAddress const& other) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    InterfaceAddress() = default;

    InterfaceAddress(::webrtc::IPAddress, int);

    InterfaceAddress(::webrtc::IPAddress, int, int);

    InterfaceAddress(::webrtc::InterfaceAddress const&) = default;

    InterfaceAddress(::in6_addr const&, int, int);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
