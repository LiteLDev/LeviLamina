#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct TransportDescription; }
// clang-format on

namespace webrtc {

struct JsepTransportDescription {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                      mUnke9bab4;
    ::ll::UntypedStorage<8, 24>                     mUnkabcd47;
    ::ll::UntypedStorage<4, 4>                      mUnk612017;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(104, 88)> mUnkc303be;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI JsepTransportDescription();
#endif

    MCNAPI JsepTransportDescription(
        bool                                  rtcp_mux_enabled,
        ::std::vector<int> const&             encrypted_header_extension_ids,
        int                                   rtp_abs_sendtime_extn_id,
        ::webrtc::TransportDescription const& transport_desc
    );

    MCNAPI JsepTransportDescription(::webrtc::JsepTransportDescription const& from);

    MCNAPI ~JsepTransportDescription();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::JsepTransportDescription& operator=(::webrtc::JsepTransportDescription const& from);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JsepTransportDescription() = default;

    ::webrtc::JsepTransportDescription& operator=(::webrtc::JsepTransportDescription const& from) = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(
        bool                                  rtcp_mux_enabled,
        ::std::vector<int> const&             encrypted_header_extension_ids,
        int                                   rtp_abs_sendtime_extn_id,
        ::webrtc::TransportDescription const& transport_desc
    );

    MCNAPI void* $constructor(::webrtc::JsepTransportDescription const& from);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
