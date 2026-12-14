#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class LocalNetworkAccessPermissionStatus : int {
    kGranted = 0,
    kDenied  = 1,
};

}
