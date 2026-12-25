#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/BiplanarYuv8Buffer.h"
#include "mc/external/webrtc/BiplanarYuvBuffer.h"
#endif
#include "mc/external/webrtc/NV12BufferInterface.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/VideoFrameBuffer.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class I420BufferInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class NV12Buffer : public ::webrtc::NV12BufferInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkc6e81f;
    ::ll::UntypedStorage<4, 4> mUnkfdc6fc;
    ::ll::UntypedStorage<4, 4> mUnk66511c;
    ::ll::UntypedStorage<4, 4> mUnk3d282b;
    ::ll::UntypedStorage<8, 8> mUnk2af780;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::scoped_refptr<::webrtc::I420BufferInterface> ToI420() /*override*/;

    virtual int width() const /*override*/;

    virtual int height() const /*override*/;

    virtual int StrideY() const /*override*/;

    virtual int StrideUV() const /*override*/;

    virtual uchar const* DataY() const /*override*/;

    virtual uchar const* DataUV() const /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~NV12Buffer() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~NV12Buffer() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI NV12Buffer(int width, int height);

    MCNAPI NV12Buffer(int width, int height, int stride_y, int stride_uv);

    MCNAPI void CropAndScaleFrom(
        ::webrtc::NV12BufferInterface const& src,
        int                                  offset_x,
        int                                  offset_y,
        int                                  crop_width,
        int                                  crop_height
    );

    MCNAPI void InitializeData();

    MCNAPI uchar* MutableDataUV();

    MCNAPI uchar* MutableDataY();

    MCNAPI uint64 UVOffset() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NV12Buffer(int width, int height);

    NV12Buffer(int width, int height, int stride_y, int stride_uv);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    NV12Buffer& operator=(NV12Buffer const&);
    NV12Buffer();
    NV12Buffer(NV12Buffer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::NV12Buffer> Copy(::webrtc::I420BufferInterface const& i420_buffer);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::NV12Buffer> Create(int width, int height);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::NV12Buffer>
    Create(int width, int height, int stride_y, int stride_uv);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(int width, int height);

    MCNAPI void* $constructor(int width, int height, int stride_y, int stride_uv);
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

    MCNAPI int $width() const;

    MCNAPI int $height() const;

    MCNAPI int $StrideY() const;

    MCNAPI int $StrideUV() const;

    MCNAPI uchar const* $DataY() const;

    MCNAPI uchar const* $DataUV() const;
#endif
    // NOLINTEND
};

} // namespace webrtc
