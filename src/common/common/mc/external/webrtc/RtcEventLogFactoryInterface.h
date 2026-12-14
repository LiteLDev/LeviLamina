#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Environment; }
namespace webrtc { class RtcEventLog; }
#endif
// clang-format on

namespace webrtc {

class RtcEventLogFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtcEventLogFactoryInterface() = default;

    virtual ::std::unique_ptr<::webrtc::RtcEventLog> Create(::webrtc::Environment const&) const = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
