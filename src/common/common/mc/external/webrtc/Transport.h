#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct PacketOptions; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class Transport {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool SendRtp(::webrtc::ArrayView<uchar const>, ::webrtc::PacketOptions const&) = 0;

    virtual bool SendRtcp(::webrtc::ArrayView<uchar const>, ::webrtc::PacketOptions const&) = 0;

    virtual ~Transport() = default;
    // NOLINTEND
};

} // namespace webrtc
