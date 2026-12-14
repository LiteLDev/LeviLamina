#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/raknet/RNS2BindResult.h"
#include "mc/deps/raknet/RNS2_Berkley.h"
#include "mc/deps/raknet/RNS2_Windows_Linux_360.h"

// auto generated forward declare list
// clang-format off
namespace RakNet { class SocketLayerOverride; }
namespace RakNet { struct RNS2_BerkleyBindParameters; }
namespace RakNet { struct RNS2_SendParameters; }
// clang-format on

namespace RakNet {

class RNS2_Windows : public ::RakNet::RNS2_Berkley, public ::RakNet::RNS2_Windows_Linux_360 {
public:
    // member variables
    // NOLINTBEGIN
    ::RakNet::SocketLayerOverride* slo;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RNS2_Windows() /*override*/;

    virtual ::RakNet::RNS2BindResult
    Bind(::RakNet::RNS2_BerkleyBindParameters* bindParameters, char const* file, uint line) /*override*/;

    virtual int Send(::RakNet::RNS2_SendParameters* sendParameters, char const* file, uint line) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RNS2_Windows() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::RakNet::RNS2BindResult
    $Bind(::RakNet::RNS2_BerkleyBindParameters* bindParameters, char const* file, uint line);

    MCAPI int $Send(::RakNet::RNS2_SendParameters* sendParameters, char const* file, uint line);
    // NOLINTEND
};

} // namespace RakNet
