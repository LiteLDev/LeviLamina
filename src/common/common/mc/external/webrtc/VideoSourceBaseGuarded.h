#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoSourceInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class VideoFrame; }
namespace webrtc { struct VideoSinkWants; }
namespace webrtc { template <typename T0> class VideoSinkInterface; }
// clang-format on

namespace webrtc {

class VideoSourceBaseGuarded : public ::webrtc::VideoSourceInterface<::webrtc::VideoFrame> {
public:
    // VideoSourceBaseGuarded inner types declare
    // clang-format off
    struct SinkPair;
    // clang-format on

    // VideoSourceBaseGuarded inner types define
    struct SinkPair {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk442ada;
        ::ll::UntypedStorage<8, 64> mUnk249d44;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~SinkPair();
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        SinkPair(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>*, ::webrtc::VideoSinkWants);
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        SinkPair& operator=(SinkPair const&);
        SinkPair();
        SinkPair(SinkPair const&);
#endif

#if defined(LL_PLAT_A)
        SinkPair& operator=(SinkPair const&);
        SinkPair();
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkc42c48;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnkc42c48;
#endif
    ::ll::UntypedStorage<8, 24> mUnk5e9116;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VideoSourceBaseGuarded() /*override*/;

    virtual void AddOrUpdateSink(
        ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink,
        ::webrtc::VideoSinkWants const&                     wants
    ) /*override*/;

    virtual void RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoSourceBaseGuarded();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoSourceBaseGuarded::SinkPair*
    FindSinkPair(::webrtc::VideoSinkInterface<::webrtc::VideoFrame> const* sink);
#endif

    MCNAPI ::std::vector<::webrtc::VideoSourceBaseGuarded::SinkPair> const& sink_pairs() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoSourceBaseGuarded& operator=(VideoSourceBaseGuarded const&);
    VideoSourceBaseGuarded(VideoSourceBaseGuarded const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void
    $AddOrUpdateSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink, ::webrtc::VideoSinkWants const& wants);

    MCNAPI void $RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
