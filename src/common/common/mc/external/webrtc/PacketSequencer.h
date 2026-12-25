#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Clock; }
namespace webrtc { class RtpPacketToSend; }
namespace webrtc { struct RtpState; }
// clang-format on

namespace webrtc {

class PacketSequencer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk6d59b5;
    ::ll::UntypedStorage<4, 8> mUnkdcda80;
    ::ll::UntypedStorage<1, 1> mUnke2c324;
    ::ll::UntypedStorage<8, 8> mUnkc9af81;
    ::ll::UntypedStorage<2, 2> mUnk566db4;
    ::ll::UntypedStorage<2, 2> mUnk380cda;
    ::ll::UntypedStorage<1, 1> mUnk5654d7;
    ::ll::UntypedStorage<4, 4> mUnk4d29c9;
    ::ll::UntypedStorage<8, 8> mUnkc8e8d9;
    ::ll::UntypedStorage<8, 8> mUnke7e3ee;
    ::ll::UntypedStorage<1, 1> mUnk5d6b05;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PacketSequencer(
        uint                  media_ssrc,
        ::std::optional<uint> rtx_ssrc,
        bool                  require_marker_before_media_padding,
        ::webrtc::Clock*      clock
    );

    MCNAPI bool CanSendPaddingOnMediaSsrc() const;

    MCNAPI void PopulatePaddingFields(::webrtc::RtpPacketToSend& packet);

    MCNAPI void PopulateRtpState(::webrtc::RtpState& state) const;

    MCNAPI void Sequence(::webrtc::RtpPacketToSend& packet);

    MCNAPI void SetRtpState(::webrtc::RtpState const& state);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateLastPacketState(::webrtc::RtpPacketToSend const& packet);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PacketSequencer& operator=(PacketSequencer const&);
    PacketSequencer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        uint                  media_ssrc,
        ::std::optional<uint> rtx_ssrc,
        bool                  require_marker_before_media_padding,
        ::webrtc::Clock*      clock
    );
    // NOLINTEND
};

} // namespace webrtc
