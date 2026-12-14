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
#if defined(LL_PLAT_A)
    MCNAPI ~DiscoveryRequest();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DiscoveryRequest& operator=(DiscoveryRequest const&);
    DiscoveryRequest();
#endif

#if defined(LL_PLAT_A)
    DiscoveryRequest& operator=(DiscoveryRequest const&);
    DiscoveryRequest();
    DiscoveryRequest(DiscoveryRequest const&);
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
