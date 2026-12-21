#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class IPAddress; }
// clang-format on

namespace webrtc {

class DefaultLocalAddressProvider {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DefaultLocalAddressProvider() = default;

    virtual bool GetDefaultLocalAddress(int, ::webrtc::IPAddress*) const = 0;
    // NOLINTEND
};

} // namespace webrtc
