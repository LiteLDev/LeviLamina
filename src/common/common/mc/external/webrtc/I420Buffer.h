#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/I420BufferInterface.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoRotation.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class I420Buffer : public ::webrtc::I420BufferInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkebd388;
    ::ll::UntypedStorage<4, 4> mUnkb0edaa;
    ::ll::UntypedStorage<4, 4> mUnk767bbb;
    ::ll::UntypedStorage<4, 4> mUnk9d2633;
    ::ll::UntypedStorage<4, 4> mUnk2af73b;
    ::ll::UntypedStorage<8, 8> mUnk6f2c96;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual int width() const /*override*/;

    virtual int height() const /*override*/;

    virtual uchar const* DataY() const /*override*/;

    virtual uchar const* DataU() const /*override*/;

    virtual uchar const* DataV() const /*override*/;

    virtual int StrideY() const /*override*/;

    virtual int StrideU() const /*override*/;

    virtual int StrideV() const /*override*/;

    virtual ~I420Buffer() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI I420Buffer(int width, int height);

    MCNAPI I420Buffer(int width, int height, int stride_y, int stride_u, int stride_v);

    MCNAPI void CropAndScaleFrom(::webrtc::I420BufferInterface const& src);
#endif

    MCNAPI void CropAndScaleFrom(
        ::webrtc::I420BufferInterface const& src,
        int                                  offset_x,
        int                                  offset_y,
        int                                  crop_width,
        int                                  crop_height
    );

#if defined(LL_PLAT_A)
    MCNAPI void InitializeData();

    MCNAPI uchar* MutableDataU();

    MCNAPI uchar* MutableDataV();

    MCNAPI uchar* MutableDataY();

    MCNAPI void ScaleFrom(::webrtc::I420BufferInterface const& src);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    I420Buffer(int width, int height);

    I420Buffer(int width, int height, int stride_y, int stride_u, int stride_v);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    I420Buffer& operator=(I420Buffer const&);
    I420Buffer();
    I420Buffer(I420Buffer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I420Buffer> Copy(::webrtc::I420BufferInterface const& source);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I420Buffer> Copy(
        int          width,
        int          height,
        uchar const* data_y,
        int          stride_y,
        uchar const* data_u,
        int          stride_u,
        uchar const* data_v,
        int          stride_v
    );
#endif

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I420Buffer> Create(int width, int height);

#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I420Buffer>
    Create(int width, int height, int stride_y, int stride_u, int stride_v);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::I420Buffer>
    Rotate(::webrtc::I420BufferInterface const& src, ::webrtc::VideoRotation rotation);
#endif

    MCNAPI static void SetBlack(::webrtc::I420Buffer* buffer);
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
    MCNAPI int $width() const;

    MCNAPI int $height() const;

    MCNAPI uchar const* $DataY() const;

    MCNAPI uchar const* $DataU() const;

    MCNAPI uchar const* $DataV() const;

    MCNAPI int $StrideY() const;

    MCNAPI int $StrideU() const;

    MCNAPI int $StrideV() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
