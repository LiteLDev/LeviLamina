#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class FecControllerOverride {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SetFecAllowed(bool) = 0;

    virtual ~FecControllerOverride() = default;
    // NOLINTEND
};

} // namespace webrtc
