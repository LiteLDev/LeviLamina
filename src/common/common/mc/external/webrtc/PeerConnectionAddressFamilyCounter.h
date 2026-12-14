#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

enum class PeerConnectionAddressFamilyCounter : LL_PLATVAL_CA(int, uint){
    kPeerConnection_IPv4                    = 0,
    kPeerConnection_IPv6                    = 1,
    kBestConnections_IPv4                   = 2,
    kBestConnections_IPv6                   = 3,
    kPeerConnectionAddressFamilyCounter_Max = 4,
};

}
