#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/RNS2_Berkley.h"
#include "mc/deps/raknet/RNS2_Windows_Linux_360.h"

namespace RakNet {

class RNS2_Linux : public ::RakNet::RNS2_Berkley, public ::RakNet::RNS2_Windows_Linux_360 {};

} // namespace RakNet
