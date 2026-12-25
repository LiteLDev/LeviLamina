#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcEvent.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
// clang-format on

namespace webrtc {

class RtcEventRemoteEstimate : public ::webrtc::RtcEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc4f7a0;
    ::ll::UntypedStorage<8, 8> mUnke6f979;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::RtcEvent::Type GetType() const /*override*/;

    virtual bool IsConfigEvent() const /*override*/;

    virtual ~RtcEventRemoteEstimate() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtcEventRemoteEstimate(::webrtc::DataRate, ::webrtc::DataRate);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcEventRemoteEstimate& operator=(RtcEventRemoteEstimate const&);
    RtcEventRemoteEstimate();
    RtcEventRemoteEstimate(RtcEventRemoteEstimate const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::RtcEvent::Type $GetType() const;

    MCNAPI bool $IsConfigEvent() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
