#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcEvent.h"

namespace webrtc {

class RtcEventProbeClusterCreated : public ::webrtc::RtcEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkfdf000;
    ::ll::UntypedStorage<4, 4> mUnk9809da;
    ::ll::UntypedStorage<4, 4> mUnk1eed50;
    ::ll::UntypedStorage<4, 4> mUnk1f6011;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtcEventProbeClusterCreated() /*override*/;

    virtual ::webrtc::RtcEvent::Type GetType() const /*override*/;

    virtual bool IsConfigEvent() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtcEventProbeClusterCreated(int id, int bitrate_bps, uint min_probes, uint min_bytes);

#if defined(LL_PLAT_A)
    MCNAPI ::std::unique_ptr<::webrtc::RtcEventProbeClusterCreated> Copy() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtcEventProbeClusterCreated(::webrtc::RtcEventProbeClusterCreated const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcEventProbeClusterCreated& operator=(RtcEventProbeClusterCreated const&);
    RtcEventProbeClusterCreated();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(int id, int bitrate_bps, uint min_probes, uint min_bytes);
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
