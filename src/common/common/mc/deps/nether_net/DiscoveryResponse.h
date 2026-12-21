#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet::LanEvents {

struct DiscoveryResponse {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk1f8dcf;
    ::ll::UntypedStorage<8, 8>  mUnkba2740;
    ::ll::UntypedStorage<8, 24> mUnk58f74d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DiscoveryResponse();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiscoveryResponse& operator=(DiscoveryResponse const&);
    DiscoveryResponse();
    DiscoveryResponse(DiscoveryResponse const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace NetherNet::LanEvents
