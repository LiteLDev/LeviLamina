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
#if defined(LL_PLAT_A)
    MCNAPI ~DiscoveryResponse();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiscoveryResponse& operator=(DiscoveryResponse const&);
    DiscoveryResponse();
#endif

#if defined(LL_PLAT_A)
    DiscoveryResponse& operator=(DiscoveryResponse const&);
    DiscoveryResponse();
    DiscoveryResponse(DiscoveryResponse const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace NetherNet::LanEvents
