#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class MessageDigest; }
#endif
// clang-format on

namespace webrtc {

class MessageDigestFactory {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::MessageDigest* Create(::std::string_view alg);
#endif
    // NOLINTEND
};

} // namespace webrtc
