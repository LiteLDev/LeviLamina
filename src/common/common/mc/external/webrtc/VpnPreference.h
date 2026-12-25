#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class VpnPreference : int {
    kDefault     = 0,
    kOnlyUseVpn  = 1,
    kNeverUseVpn = 2,
    kPreferVpn   = 3,
    kAvoidVpn    = 4,
};

}
