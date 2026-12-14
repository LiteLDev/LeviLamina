#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/SctpTransportState.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class SctpTransportInformation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk168472;
    ::ll::UntypedStorage<8, 8>  mUnkaf61ec;
    ::ll::UntypedStorage<8, 16> mUnk51b4b9;
    ::ll::UntypedStorage<4, 8>  mUnkfed56a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI SctpTransportInformation(::webrtc::SctpTransportInformation const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI explicit SctpTransportInformation(::webrtc::SctpTransportState state);
#endif

    MCNAPI SctpTransportInformation(
        ::webrtc::SctpTransportState                              state,
        ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport,
        ::std::optional<double>                                   max_message_size,
        ::std::optional<int>                                      max_channels
    );

    MCNAPI ~SctpTransportInformation();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::SctpTransportInformation& operator=(::webrtc::SctpTransportInformation const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SctpTransportInformation() = default;

#if defined(LL_PLAT_A)
    SctpTransportInformation(::webrtc::SctpTransportInformation const&) = default;
#endif

#if !defined(LL_PLAT_A)
    explicit SctpTransportInformation(::webrtc::SctpTransportState state);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    SctpTransportInformation& operator=(SctpTransportInformation const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SctpTransportInformation const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SctpTransportState state);
#endif

    MCNAPI void* $constructor(
        ::webrtc::SctpTransportState                              state,
        ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport,
        ::std::optional<double>                                   max_message_size,
        ::std::optional<int>                                      max_channels
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
