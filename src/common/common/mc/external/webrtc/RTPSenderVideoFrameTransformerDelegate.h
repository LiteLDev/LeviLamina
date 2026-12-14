#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/TransformedFrameCallback.h"
#include "mc/external/webrtc/VideoCodecType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class EncodedImage; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class RTPVideoFrameSenderInterface; }
namespace webrtc { class TaskQueueFactory; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class TransformableFrameInterface; }
namespace webrtc { struct FrameDependencyStructure; }
namespace webrtc { struct RTPVideoHeader; }
namespace webrtc { struct VideoLayersAllocation; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RTPSenderVideoFrameTransformerDelegate : public ::webrtc::TransformedFrameCallback {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnk724d05;
    ::ll::UntypedStorage<8, 8>                    mUnke8dec3;
    ::ll::UntypedStorage<8, 8>                    mUnk73ef02;
    ::ll::UntypedStorage<4, 4>                    mUnkdfe1b3;
    ::ll::UntypedStorage<8, 8>                    mUnk891c00;
    ::ll::UntypedStorage<1, 1>                    mUnkbd23c2;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnTransformedFrame(::std::unique_ptr<::webrtc::TransformableFrameInterface> frame) /*override*/;

    virtual void StartShortCircuiting() /*override*/;

    virtual ~RTPSenderVideoFrameTransformerDelegate() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTPSenderVideoFrameTransformerDelegate(
        ::webrtc::RTPVideoFrameSenderInterface*                      sender,
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer,
        uint                                                         ssrc,
        ::webrtc::TaskQueueFactory*                                  task_queue_factory
    );

    MCNAPI void Init();

    MCNAPI void Reset();

    MCNAPI void SendVideo(::std::unique_ptr<::webrtc::TransformableFrameInterface> transformed_frame) const;

    MCNAPI void SetVideoLayersAllocationUnderLock(::webrtc::VideoLayersAllocation allocation);

    MCNAPI void SetVideoStructureUnderLock(::webrtc::FrameDependencyStructure const* video_structure);

    MCNAPI bool TransformFrame(
        int                                       payload_type,
        ::std::optional<::webrtc::VideoCodecType> codec_type,
        uint                                      rtp_timestamp,
        ::webrtc::EncodedImage const&             encoded_image,
        ::webrtc::RTPVideoHeader                  video_header,
        ::webrtc::TimeDelta                       expected_retransmission_time,
        ::std::vector<uint> const&                csrcs
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTPSenderVideoFrameTransformerDelegate& operator=(RTPSenderVideoFrameTransformerDelegate const&);
    RTPSenderVideoFrameTransformerDelegate();
    RTPSenderVideoFrameTransformerDelegate(RTPSenderVideoFrameTransformerDelegate const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::RTPVideoFrameSenderInterface*                      sender,
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer,
        uint                                                         ssrc,
        ::webrtc::TaskQueueFactory*                                  task_queue_factory
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $OnTransformedFrame(::std::unique_ptr<::webrtc::TransformableFrameInterface> frame);

    MCNAPI void $StartShortCircuiting();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
