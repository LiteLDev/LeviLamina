#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/NotifierInterface.h"
#include "mc/external/webrtc/RefCountInterface.h"

namespace webrtc {

class MediaStreamTrackInterface : public ::webrtc::RefCountInterface, public ::webrtc::NotifierInterface {
public:
    // MediaStreamTrackInterface inner types define
    enum class TrackState : LL_PLATVAL_CA(int, uint){
        kLive  = 0,
        kEnded = 1,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string kind() const = 0;

    virtual ::std::string id() const = 0;

    virtual bool enabled() const = 0;

    virtual bool set_enabled(bool a1) = 0;

    virtual ::webrtc::MediaStreamTrackInterface::TrackState state() const = 0;

#if !defined(LL_PLAT_A)
    virtual ~MediaStreamTrackInterface() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~MediaStreamTrackInterface() /*override*/;
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static char const* const& kAudioKind();

    MCNAPI static char const* const& kVideoKind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
