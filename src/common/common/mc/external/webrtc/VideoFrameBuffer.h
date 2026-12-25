#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class I010BufferInterface; }
namespace webrtc { class I210BufferInterface; }
namespace webrtc { class I410BufferInterface; }
namespace webrtc { class I420ABufferInterface; }
#endif
namespace webrtc { class I420BufferInterface; }
#if defined(LL_PLAT_A)
namespace webrtc { class I422BufferInterface; }
namespace webrtc { class I444BufferInterface; }
namespace webrtc { class NV12BufferInterface; }
#endif
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class VideoFrameBuffer : public ::webrtc::RefCountInterface {
public:
    // VideoFrameBuffer inner types define
    enum class Type : int {
        kNative = 0,
        kI420   = 1,
        kI420A  = 2,
        kI422   = 3,
        kI444   = 4,
        kI010   = 5,
        kI210   = 6,
        kI410   = 7,
        kNV12   = 8,
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::VideoFrameBuffer::Type type() const = 0;

    virtual int width() const = 0;

    virtual int height() const = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::I420BufferInterface> ToI420() = 0;

    virtual ::webrtc::I420BufferInterface const* GetI420() const;

    virtual ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer>
    CropAndScale(int offset_x, int offset_y, int crop_width, int crop_height, int scaled_width, int scaled_height);

    virtual ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer>
        GetMappedFrameBuffer(::webrtc::ArrayView<::webrtc::VideoFrameBuffer::Type>);

    virtual ::std::string storage_representation() const;

#if !defined(LL_PLAT_A)
    virtual ~VideoFrameBuffer() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~VideoFrameBuffer() /*override*/;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::I010BufferInterface const* GetI010() const;

    MCNAPI ::webrtc::I210BufferInterface const* GetI210() const;

    MCNAPI ::webrtc::I410BufferInterface const* GetI410() const;

    MCNAPI ::webrtc::I420ABufferInterface const* GetI420A() const;

    MCNAPI ::webrtc::I422BufferInterface const* GetI422() const;

    MCNAPI ::webrtc::I444BufferInterface const* GetI444() const;

    MCNAPI ::webrtc::NV12BufferInterface const* GetNV12() const;
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::I420BufferInterface const* $GetI420() const;
#endif

    MCNAPI ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer>
    $CropAndScale(int offset_x, int offset_y, int crop_width, int crop_height, int scaled_width, int scaled_height);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer>
        $GetMappedFrameBuffer(::webrtc::ArrayView<::webrtc::VideoFrameBuffer::Type>);

    MCNAPI ::std::string $storage_representation() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc
