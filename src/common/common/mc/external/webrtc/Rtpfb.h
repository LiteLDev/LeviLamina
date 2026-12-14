#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcpPacket.h"

namespace webrtc::rtcp {

class Rtpfb : public ::webrtc::rtcp::RtcpPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk5b3d3d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Rtpfb() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void CreateCommonFeedback(uchar* payload) const;

    MCNAPI void ParseCommonFeedback(uchar const* payload);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    Rtpfb() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Rtpfb& operator=(Rtpfb const&);
    Rtpfb(Rtpfb const&);
    // NOLINTEND
};

} // namespace webrtc::rtcp
