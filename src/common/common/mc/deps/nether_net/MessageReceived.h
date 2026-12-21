#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet::LanEvents {

struct MessageReceived {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnkbdf4d7;
    ::ll::UntypedStorage<8, 24>                    mUnk8a470b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1d2864;
    ::ll::UntypedStorage<8, 24>                    mUnk289c86;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI MessageReceived(::NetherNet::LanEvents::MessageReceived const&);
#endif

    MCNAPI ~MessageReceived();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MessageReceived& operator=(MessageReceived const&);
    MessageReceived();
#endif

#if defined(LL_PLAT_A)
    MessageReceived& operator=(MessageReceived const&);
    MessageReceived();
    MessageReceived(MessageReceived const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::NetherNet::LanEvents::MessageReceived const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace NetherNet::LanEvents
