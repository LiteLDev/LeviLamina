#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcEvent.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtcEventRtcpPacketOutgoing : public ::webrtc::RtcEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkf233b5;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtcEventRtcpPacketOutgoing() /*override*/;

    virtual ::webrtc::RtcEvent::Type GetType() const /*override*/;

    virtual bool IsConfigEvent() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RtcEventRtcpPacketOutgoing(::webrtc::ArrayView<uchar const> packet);

#if defined(LL_PLAT_A)
    MCNAPI RtcEventRtcpPacketOutgoing(::webrtc::RtcEventRtcpPacketOutgoing const& other);

    MCNAPI ::std::unique_ptr<::webrtc::RtcEventRtcpPacketOutgoing> Copy() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtcEventRtcpPacketOutgoing(::webrtc::RtcEventRtcpPacketOutgoing const& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcEventRtcpPacketOutgoing& operator=(RtcEventRtcpPacketOutgoing const&);
    RtcEventRtcpPacketOutgoing();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::ArrayView<uchar const> packet);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtcEventRtcpPacketOutgoing const& other);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
