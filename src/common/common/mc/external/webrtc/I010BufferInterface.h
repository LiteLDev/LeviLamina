#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/PlanarYuv16BBuffer.h"
#include "mc/external/webrtc/PlanarYuvBuffer.h"
#include "mc/external/webrtc/RefCountInterface.h"
#endif
#include "mc/external/webrtc/VideoFrameBuffer.h"

namespace webrtc {

#if !defined(LL_PLAT_A)
class I010BufferInterface : public ::webrtc::PlanarYuv16BBuffer
#else
class I010BufferInterface
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::VideoFrameBuffer::Type type() const /*override*/;

    virtual int ChromaWidth() const /*override*/;

    virtual int ChromaHeight() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~I010BufferInterface() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~I010BufferInterface() /*override*/;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::VideoFrameBuffer::Type $type() const;

    MCNAPI int $ChromaWidth() const;

    MCNAPI int $ChromaHeight() const;
#endif
    // NOLINTEND
};

} // namespace webrtc
