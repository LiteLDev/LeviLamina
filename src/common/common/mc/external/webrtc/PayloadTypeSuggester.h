#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class PayloadType; }
namespace webrtc { class RTCError; }
namespace webrtc { struct Codec; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
// clang-format on

namespace webrtc {

class PayloadTypeSuggester {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~PayloadTypeSuggester();
#endif

#if defined(LL_PLAT_A)
    virtual ~PayloadTypeSuggester() = default;
#endif

    virtual ::webrtc::RTCErrorOr<::webrtc::PayloadType>
    SuggestPayloadType(::std::string const& mid, ::webrtc::Codec codec) = 0;

    virtual ::webrtc::RTCError
    AddLocalMapping(::std::string const& mid, ::webrtc::PayloadType payload_type, ::webrtc::Codec const& codec) = 0;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
