#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/ArrayView.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { struct FeedbackRequest; }
#endif
// clang-format on

namespace webrtc {

class TransportSequenceNumberV2 {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(
        ::webrtc::ArrayView<uchar const>            data,
        ushort*                                     transport_sequence_number,
        ::std::optional<::webrtc::FeedbackRequest>* feedback_request
    );

    MCNAPI static bool Write(
        ::webrtc::ArrayView<uchar>                        data,
        ushort                                            transport_sequence_number,
        ::std::optional<::webrtc::FeedbackRequest> const& feedback_request
    );
#endif
    // NOLINTEND
};

} // namespace webrtc
