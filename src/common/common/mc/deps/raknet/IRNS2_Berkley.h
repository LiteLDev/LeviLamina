#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/RNS2BindResult.h"
#include "mc/deps/raknet/RNS2Type.h"
#include "mc/deps/raknet/RakNetSocket2.h"
#include "mc/deps/raknet/SystemAddress.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { struct RNS2_BerkleyBindParameters; }
struct sockaddr_in6;
struct sockaddr_in;
struct sockaddr_storage;
// clang-format on

namespace RakNet {

class IRNS2_Berkley : public ::RakNet::RakNetSocket2 {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::RakNet::RNS2BindResult
    Bind(::RakNet::RNS2_BerkleyBindParameters* bindParameters, char const* file, uint line) = 0;
    // NOLINTEND
};

} // namespace RakNet
