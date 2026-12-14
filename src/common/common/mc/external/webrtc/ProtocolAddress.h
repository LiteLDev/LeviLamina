#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ProtocolType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SocketAddress; }
// clang-format on

namespace webrtc {

struct ProtocolAddress {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)> mUnk9b6d64;
    ::ll::UntypedStorage<4, 4>                     mUnkc6b8e6;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ProtocolAddress();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ProtocolAddress(::webrtc::SocketAddress const&, ::webrtc::ProtocolType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProtocolAddress& operator=(ProtocolAddress const&);
    ProtocolAddress();
    ProtocolAddress(ProtocolAddress const&);
#endif

#if defined(LL_PLAT_A)
    ProtocolAddress& operator=(ProtocolAddress const&);
    ProtocolAddress();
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

} // namespace webrtc
