#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Environment; }
// clang-format on

namespace webrtc {

class IceTransportInit {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnk496ead;
    ::ll::UntypedStorage<8, 8>  mUnk68bb3a;
    ::ll::UntypedStorage<8, 8>  mUnk35f866;
    ::ll::UntypedStorage<8, 8>  mUnk6e4fc1;
    ::ll::UntypedStorage<8, 8>  mUnk61b5d7;
    ::ll::UntypedStorage<8, 8>  mUnk84b009;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~IceTransportInit();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit IceTransportInit(::webrtc::Environment const&);

    IceTransportInit(::webrtc::IceTransportInit const&) = default;

    IceTransportInit(::webrtc::IceTransportInit&&) = default;

    ::webrtc::IceTransportInit& operator=(::webrtc::IceTransportInit const&) = default;

    ::webrtc::IceTransportInit& operator=(::webrtc::IceTransportInit&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    IceTransportInit();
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
