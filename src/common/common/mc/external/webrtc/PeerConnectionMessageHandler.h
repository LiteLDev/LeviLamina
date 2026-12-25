#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CreateSessionDescriptionObserver; }
namespace webrtc { class LegacyStatsCollectorInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class RTCError; }
namespace webrtc { class SetSessionDescriptionObserver; }
namespace webrtc { class StatsObserver; }
namespace webrtc { class Thread; }
// clang-format on

namespace webrtc {

class PeerConnectionMessageHandler {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk544408;
    ::ll::UntypedStorage<8, 8> mUnkb97c3c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PeerConnectionMessageHandler();

    MCNAPI void
    PostCreateSessionDescriptionFailure(::webrtc::CreateSessionDescriptionObserver* observer, ::webrtc::RTCError error);

    MCNAPI void PostGetStats(
        ::webrtc::StatsObserver*                 observer,
        ::webrtc::LegacyStatsCollectorInterface* legacy_stats,
        ::webrtc::MediaStreamTrackInterface*     track
    );

    MCNAPI void
    PostSetSessionDescriptionFailure(::webrtc::SetSessionDescriptionObserver* observer, ::webrtc::RTCError&& error);

    MCNAPI void PostSetSessionDescriptionSuccess(::webrtc::SetSessionDescriptionObserver* observer);

    MCNAPI void RequestUsagePatternReport(::std::function<void()> func, int delay_ms);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit PeerConnectionMessageHandler(::webrtc::Thread*);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PeerConnectionMessageHandler& operator=(PeerConnectionMessageHandler const&);
    PeerConnectionMessageHandler();
    PeerConnectionMessageHandler(PeerConnectionMessageHandler const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
