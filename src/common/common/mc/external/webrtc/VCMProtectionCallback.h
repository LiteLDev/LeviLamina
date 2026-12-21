#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { struct FecProtectionParams; }
// clang-format on

namespace webrtc {

class VCMProtectionCallback {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual int ProtectionRequest(
        ::webrtc::FecProtectionParams const*,
        ::webrtc::FecProtectionParams const*,
        uint*,
        uint*,
        uint*
    ) = 0;

    virtual void SetRetransmissionMode(int) = 0;

#if !defined(LL_PLAT_A)
    virtual ~VCMProtectionCallback();
#endif

#if defined(LL_PLAT_A)
    virtual ~VCMProtectionCallback() = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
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
