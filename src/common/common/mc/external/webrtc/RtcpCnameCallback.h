#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class RtcpCnameCallback {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtcpCnameCallback() = default;

    virtual void OnCname(uint, ::std::string_view) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
