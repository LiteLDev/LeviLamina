#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/IceTransportInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IceTransportInternal; }
namespace webrtc { class P2PTransportChannel; }
// clang-format on

namespace webrtc {

class DefaultIceTransport : public ::webrtc::IceTransportInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1> mUnkec868b;
    ::ll::UntypedStorage<8, 8> mUnkab30a3;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DefaultIceTransport() /*override*/;

    virtual ::webrtc::IceTransportInternal* internal() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit DefaultIceTransport(::std::unique_ptr<::webrtc::P2PTransportChannel> internal);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit DefaultIceTransport(::std::unique_ptr<::webrtc::P2PTransportChannel> internal);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DefaultIceTransport& operator=(DefaultIceTransport const&);
    DefaultIceTransport();
    DefaultIceTransport(DefaultIceTransport const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::unique_ptr<::webrtc::P2PTransportChannel> internal);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::IceTransportInternal* $internal();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
