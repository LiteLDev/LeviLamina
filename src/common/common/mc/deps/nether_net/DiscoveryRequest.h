#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet::LanEvents {

struct DiscoveryRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk4c8692;
    ::ll::UntypedStorage<8, 8>  mUnk599e00;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DiscoveryRequest();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DiscoveryRequest& operator=(DiscoveryRequest const&);
    DiscoveryRequest();
    DiscoveryRequest(DiscoveryRequest const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace NetherNet::LanEvents
