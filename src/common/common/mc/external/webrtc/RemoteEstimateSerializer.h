#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct NetworkStateEstimate; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0, bool T1> class BufferT; }
// clang-format on

namespace webrtc::rtcp {

class RemoteEstimateSerializer {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool Parse(::webrtc::ArrayView<uchar const>, ::webrtc::NetworkStateEstimate*) const = 0;

    virtual ::webrtc::BufferT<uchar, 0> Serialize(::webrtc::NetworkStateEstimate const&) const = 0;

    virtual ~RemoteEstimateSerializer() = default;
    // NOLINTEND
};

} // namespace webrtc::rtcp
