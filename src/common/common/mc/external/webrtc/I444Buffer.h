#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/I444BufferInterface.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/PlanarYuv8Buffer.h"
#include "mc/external/webrtc/PlanarYuvBuffer.h"
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/VideoFrameBuffer.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoRotation.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class I420BufferInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class I444Buffer : public ::webrtc::I444BufferInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkc4a76d;
    ::ll::UntypedStorage<4, 4> mUnkffb62b;
    ::ll::UntypedStorage<4, 4> mUnkf80666;
    ::ll::UntypedStorage<4, 4> mUnk79559d;
    ::ll::UntypedStorage<4, 4> mUnkfaf5c5;
    ::ll::UntypedStorage<8, 8> mUnk5a2c08;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::scoped_refptr<::webrtc::I420BufferInterface> ToI420() /*override*/;

    virtual ::webrtc::I420BufferInterface const* GetI420() const /*override*/;

    virtual int width() const /*override*/;

    virtual int height() const /*override*/;

    virtual uchar const* DataY() const /*override*/;

    virtual uchar const* DataU() const /*override*/;

    virtual uchar const* DataV() const /*override*/;

    virtual int StrideY() const /*override*/;

    virtual int StrideU() const /*override*/;

    virtual int StrideV() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~I444Buffer() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~I444Buffer() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI I444Buffer(int width, int height);

    MCNAPI I444Buffer(int width, int height, int stride_y, int stride_u, int stride_v);

    MCNAPI void CropAndScaleFrom(
        ::webrtc::I444BufferInterface const& src,
        int                                  offset_x,
        int                                  offset_y,
        int                                  crop_width,
        int                                  crop_height
    );

    MCNAPI void InitializeData();

    MCNAPI uchar* MutableDataU();

    MCNAPI uchar* MutableDataV();

    MCNAPI uchar* MutableDataY();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    I444Buffer(int width, int height);

    I444Buffer(int width, int height, int stride_y, int stride_u, int stride_v);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    I444Buffer& operator=(I444Buffer const&);
    I444Buffer();
    I444Buffer(I444Buffer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I444Buffer> Copy(::webrtc::I444BufferInterface const& source);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I444Buffer> Copy(
        int          width,
        int          height,
        uchar const* data_y,
        int          stride_y,
        uchar const* data_u,
        int          stride_u,
        uchar const* data_v,
        int          stride_v
    );

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I444Buffer> Create(int width, int height);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I444Buffer>
    Create(int width, int height, int stride_y, int stride_u, int stride_v);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I444Buffer>
    Rotate(::webrtc::I444BufferInterface const& src, ::webrtc::VideoRotation rotation);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int width, int height);

    MCNAPI void* $constructor(int width, int height, int stride_y, int stride_u, int stride_v);
#endif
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
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::scoped_refptr<::webrtc::I420BufferInterface> $ToI420();

    MCNAPI ::webrtc::I420BufferInterface const* $GetI420() const;

    MCNAPI int $width() const;

    MCNAPI int $height() const;

    MCNAPI uchar const* $DataY() const;

    MCNAPI uchar const* $DataU() const;

    MCNAPI uchar const* $DataV() const;

    MCNAPI int $StrideY() const;

    MCNAPI int $StrideU() const;

    MCNAPI int $StrideV() const;
#endif
    // NOLINTEND
};

} // namespace webrtc
