#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class NetworkStatePredictor; }
#endif
// clang-format on

namespace webrtc {

class NetworkStatePredictorFactoryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::unique_ptr<::webrtc::NetworkStatePredictor> CreateNetworkStatePredictor() = 0;

    virtual ~NetworkStatePredictorFactoryInterface() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
