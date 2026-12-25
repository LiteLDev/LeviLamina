#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Timestamp; }
#endif
// clang-format on

namespace webrtc {

class SendPacketObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SendPacketObserver() = default;

    virtual void OnSendPacket(::std::optional<ushort>, ::webrtc::Timestamp, uint) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
