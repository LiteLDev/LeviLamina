#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/BiplanarYuv8Buffer.h"
#include "mc/external/webrtc/BiplanarYuvBuffer.h"
#include "mc/external/webrtc/RefCountInterface.h"
#endif
#include "mc/external/webrtc/VideoFrameBuffer.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

#if !defined(LL_PLAT_A)
class NV12BufferInterface : public ::webrtc::BiplanarYuv8Buffer
#else
class NV12BufferInterface
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::VideoFrameBuffer::Type type() const /*override*/;

    virtual int ChromaWidth() const /*override*/;

    virtual int ChromaHeight() const /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> CropAndScale(
        int offset_x,
        int offset_y,
        int crop_width,
        int crop_height,
        int scaled_width,
        int scaled_height
    ) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~NV12BufferInterface() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~NV12BufferInterface() /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoFrameBuffer::Type $type() const;

    MCNAPI int $ChromaWidth() const;

    MCNAPI int $ChromaHeight() const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer>
    $CropAndScale(int offset_x, int offset_y, int crop_width, int crop_height, int scaled_width, int scaled_height);
#endif
    // NOLINTEND
};

} // namespace webrtc
