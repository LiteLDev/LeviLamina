#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ResourceUsageState.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Resource; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class ResourceListener {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ResourceListener() = default;

    virtual void
        OnResourceUsageStateMeasured(::webrtc::scoped_refptr<::webrtc::Resource>, ::webrtc::ResourceUsageState) = 0;
    // NOLINTEND
};

} // namespace webrtc
