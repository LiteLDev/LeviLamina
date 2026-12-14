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
        ::webrtc::FecProtectionParams const* delta_params,
        ::webrtc::FecProtectionParams const* key_params,
        uint*                                sent_video_rate_bps,
        uint*                                sent_nack_rate_bps,
        uint*                                sent_fec_rate_bps
    ) = 0;

    virtual void SetRetransmissionMode(int retransmission_mode) = 0;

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
