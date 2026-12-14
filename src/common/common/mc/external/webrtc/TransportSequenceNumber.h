#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"

namespace webrtc {

class TransportSequenceNumber {
public:
    // TransportSequenceNumber inner types define
#if !defined(LL_PLAT_A)
    using value_type = ushort;
#endif

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ushort* transport_sequence_number);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ushort transport_sequence_number);
    // NOLINTEND
};

} // namespace webrtc
