#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtcEventLogOutput {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtcEventLogOutput() = default;

    virtual bool IsActive() const = 0;

    virtual bool Write(::std::string_view) = 0;

    virtual void Flush();
#endif
    // NOLINTEND
};

} // namespace webrtc
