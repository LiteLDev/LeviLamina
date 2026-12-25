#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/NotifierInterface.h"
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioTrackInterface; }
namespace webrtc { class VideoTrackInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class MediaStreamInterface : public ::webrtc::RefCountInterface, public ::webrtc::NotifierInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::std::string id() const = 0;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>> GetAudioTracks() = 0;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>> GetVideoTracks() = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::AudioTrackInterface> FindAudioTrack(::std::string const&) = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::VideoTrackInterface> FindVideoTrack(::std::string const&) = 0;

    virtual bool AddTrack(::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>);

    virtual bool AddTrack(::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>);

    virtual bool RemoveTrack(::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>);

    virtual bool RemoveTrack(::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>);

#if !defined(LL_PLAT_A)
    virtual ~MediaStreamInterface() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~MediaStreamInterface() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $AddTrack(::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>);

    MCNAPI bool $AddTrack(::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>);

    MCNAPI bool $RemoveTrack(::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>);

    MCNAPI bool $RemoveTrack(::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>);
    // NOLINTEND
};

} // namespace webrtc
