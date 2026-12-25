#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class NetworkStateEstimator; }
#endif
// clang-format on

namespace webrtc {

class NetworkStateEstimatorFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::std::unique_ptr<::webrtc::NetworkStateEstimator> Create(::webrtc::FieldTrialsView const*) = 0;

    virtual ~NetworkStateEstimatorFactory() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc
