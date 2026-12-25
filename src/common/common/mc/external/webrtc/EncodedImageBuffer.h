#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/EncodedImageBufferInterface.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RefCountInterface.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, bool T1> class BufferT; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class EncodedImageBuffer : public ::webrtc::EncodedImageBufferInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnka08b55;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual uchar const* data() const /*override*/;

    virtual uint64 size() const /*override*/;

    virtual ~EncodedImageBuffer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit EncodedImageBuffer(::webrtc::BufferT<uchar, 0> buffer);

    MCNAPI explicit EncodedImageBuffer(uint64 size);

    MCNAPI EncodedImageBuffer(uchar const* data, uint64 size);

    MCNAPI void Realloc(uint64 size);

    MCNAPI uchar* data();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit EncodedImageBuffer(::webrtc::BufferT<uchar, 0> buffer);

    explicit EncodedImageBuffer(uint64 size);

    EncodedImageBuffer(uchar const* data, uint64 size);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EncodedImageBuffer& operator=(EncodedImageBuffer const&);
    EncodedImageBuffer();
    EncodedImageBuffer(EncodedImageBuffer const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::EncodedImageBuffer> Create(::webrtc::BufferT<uchar, 0> buffer);

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::EncodedImageBuffer> Create(uint64 size);
#endif

    MCNAPI static ::webrtc::scoped_refptr<::webrtc::EncodedImageBuffer> Create(uchar const* data, uint64 size);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::BufferT<uchar, 0> buffer);

    MCNAPI void* $constructor(uint64 size);

    MCNAPI void* $constructor(uchar const* data, uint64 size);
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
    MCNAPI uchar const* $data() const;

    MCNAPI uint64 $size() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc
