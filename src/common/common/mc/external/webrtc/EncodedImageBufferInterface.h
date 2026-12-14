#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

namespace webrtc {

class EncodedImageBufferInterface : public ::webrtc::RefCountInterface {
public:
    // EncodedImageBufferInterface inner types define
#if !defined(LL_PLAT_A)
    using value_type = uchar;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual uchar const* data() const = 0;

    virtual uint64 size() const = 0;

#if !defined(LL_PLAT_A)
    virtual ~EncodedImageBufferInterface() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc
