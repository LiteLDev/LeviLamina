#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcpPacket.h"

namespace webrtc::rtcp {

class Psfb : public ::webrtc::rtcp::RtcpPacket {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka79f27;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Psfb() /*override*/ = default;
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
    Psfb() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Psfb& operator=(Psfb const&);
    Psfb(Psfb const&);
    // NOLINTEND
};

} // namespace webrtc::rtcp
