#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/PlanarYuv8Buffer.h"
#endif
#include "mc/external/webrtc/VideoFrameBuffer.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

#if !defined(LL_PLAT_A)
class I420BufferInterface : public ::webrtc::PlanarYuv8Buffer
#else
class I420BufferInterface
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::VideoFrameBuffer::Type type() const /*override*/;

    virtual int ChromaWidth() const /*override*/;

    virtual int ChromaHeight() const /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::I420BufferInterface> ToI420() /*override*/;

    virtual ::webrtc::I420BufferInterface const* GetI420() const /*override*/;

    virtual ~I420BufferInterface() /*override*/;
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
    MCNAPI ::webrtc::VideoFrameBuffer::Type $type() const;

    MCNAPI int $ChromaWidth() const;

    MCNAPI int $ChromaHeight() const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::I420BufferInterface> $ToI420();

    MCNAPI ::webrtc::I420BufferInterface const* $GetI420() const;
    // NOLINTEND
};

} // namespace webrtc
