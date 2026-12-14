#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/PlanarYuvBuffer.h"
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/VideoFrameBuffer.h"
#endif

namespace webrtc {

#if !defined(LL_PLAT_A)
class PlanarYuv8Buffer : public ::webrtc::PlanarYuvBuffer
#else
class PlanarYuv8Buffer
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual uchar const* DataY() const = 0;

    virtual uchar const* DataU() const = 0;

    virtual uchar const* DataV() const = 0;

    virtual ~PlanarYuv8Buffer() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
