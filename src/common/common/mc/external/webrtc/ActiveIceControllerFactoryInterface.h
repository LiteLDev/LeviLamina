#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class ActiveIceControllerInterface; }
namespace webrtc { struct ActiveIceControllerFactoryArgs; }
#endif
// clang-format on

namespace webrtc {

class ActiveIceControllerFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ActiveIceControllerFactoryInterface() = default;

    virtual ::std::unique_ptr<::webrtc::ActiveIceControllerInterface>
    Create(::webrtc::ActiveIceControllerFactoryArgs const&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
