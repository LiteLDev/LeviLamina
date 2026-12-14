#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtlsTransportInternal; }
namespace webrtc { class Environment; }
namespace webrtc { class SctpTransportInternal; }
// clang-format on

namespace webrtc {

class SctpTransportFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SctpTransportFactoryInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~SctpTransportFactoryInterface();
#endif

    virtual ::std::unique_ptr<::webrtc::SctpTransportInternal>
    CreateSctpTransport(::webrtc::Environment const& env, ::webrtc::DtlsTransportInternal* transport) = 0;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
