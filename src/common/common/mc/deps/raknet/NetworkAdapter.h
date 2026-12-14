#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

struct NetworkAdapter {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>    mUnk8fcc12;
    ::ll::UntypedStorage<4, 4>    mUnkeb7dce;
    ::ll::UntypedStorage<1, 1>    mUnk4ed148;
    ::ll::UntypedStorage<8, 2856> mUnk83b35c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI NetworkAdapter();

#if defined(LL_PLAT_A)
    MCNAPI uint GetNumberOfAddresses();

    MCNAPI ::RakNet::NetworkAdapter& operator=(::RakNet::NetworkAdapter&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkAdapter& operator=(NetworkAdapter const&);
#endif

#if defined(LL_PLAT_A)
    NetworkAdapter& operator=(NetworkAdapter const&);
    NetworkAdapter(NetworkAdapter const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace RakNet
