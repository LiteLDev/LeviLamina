#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Environment; }
namespace webrtc { class FecController; }
#endif
// clang-format on

namespace webrtc {

class FecControllerFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~FecControllerFactoryInterface() = default;

    virtual ::std::unique_ptr<::webrtc::FecController> CreateFecController(::webrtc::Environment const&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc
