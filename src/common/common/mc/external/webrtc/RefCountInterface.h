#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountReleaseStatus.h"

namespace webrtc {

class RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void AddRef() const = 0;

    virtual ::webrtc::RefCountReleaseStatus Release() const = 0;

    virtual ~RefCountInterface();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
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
