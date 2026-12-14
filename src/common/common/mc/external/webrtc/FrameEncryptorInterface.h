#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/ArrayView.h"
#include "mc/external/webrtc/MediaType.h"
#endif
#include "mc/external/webrtc/RefCountInterface.h"

namespace webrtc {

class FrameEncryptorInterface : public ::webrtc::RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~FrameEncryptorInterface() /*override*/ = default;

    virtual int Encrypt(
        ::webrtc::MediaType,
        uint,
        ::webrtc::ArrayView<uchar const>,
        ::webrtc::ArrayView<uchar const>,
        ::webrtc::ArrayView<uchar>,
        uint64*
    ) = 0;

    virtual uint64 GetMaxCiphertextByteSize(::webrtc::MediaType, uint64) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
