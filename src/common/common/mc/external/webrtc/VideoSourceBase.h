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

class VideoSourceBase : public ::webrtc::VideoSourceInterface<::webrtc::VideoFrame> {
public:
    // VideoSourceBase inner types declare
    // clang-format off
    struct SinkPair;
    // clang-format on

    // VideoSourceBase inner types define
    struct SinkPair {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 8>  mUnk6d6750;
        ::ll::UntypedStorage<8, 64> mUnk626caf;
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
    ::ll::UntypedStorage<8, 24> mUnke60c98;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VideoSourceBase() /*override*/;

    virtual void AddOrUpdateSink(
        ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink,
        ::webrtc::VideoSinkWants const&                     wants
    ) /*override*/;

    virtual void RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoSourceBase();

    MCNAPI ::webrtc::VideoSourceBase::SinkPair*
    FindSinkPair(::webrtc::VideoSinkInterface<::webrtc::VideoFrame> const* sink);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoSourceBase& operator=(VideoSourceBase const&);
    VideoSourceBase(VideoSourceBase const&);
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
