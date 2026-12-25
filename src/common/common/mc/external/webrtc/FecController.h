#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoFrameType.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class VCMProtectionCallback; }
#endif
// clang-format on

namespace webrtc {

class FecController {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~FecController() = default;

    virtual void SetProtectionCallback(::webrtc::VCMProtectionCallback*) = 0;

    virtual void SetProtectionMethod(bool, bool) = 0;

    virtual void SetEncodingData(uint64, uint64, uint64, uint64) = 0;

    virtual uint UpdateFecRates(uint, int, uchar, ::std::vector<bool>, int64) = 0;

    virtual void UpdateWithEncodedData(uint64, ::webrtc::VideoFrameType) = 0;

    virtual bool UseLossVectorMask() = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
