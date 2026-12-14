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
class PlanarYuv16BBuffer : public ::webrtc::PlanarYuvBuffer
#else
class PlanarYuv16BBuffer
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ushort const* DataY() const = 0;

    virtual ushort const* DataU() const = 0;

    virtual ushort const* DataV() const = 0;

    virtual ~PlanarYuv16BBuffer() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
