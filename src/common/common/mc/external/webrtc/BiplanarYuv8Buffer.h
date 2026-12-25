#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/BiplanarYuvBuffer.h"
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/VideoFrameBuffer.h"
#endif

namespace webrtc {

#if !defined(LL_PLAT_A)
class BiplanarYuv8Buffer : public ::webrtc::BiplanarYuvBuffer
#else
class BiplanarYuv8Buffer
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual uchar const* DataY() const = 0;

    virtual uchar const* DataUV() const = 0;

    virtual ~BiplanarYuv8Buffer() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
