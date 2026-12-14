#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace NetherNet::LanEvents {

struct MessageSent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk2534b7;
    ::ll::UntypedStorage<8, 24>                    mUnk5ae0b3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk940e01;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk48fc21;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MessageSent();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MessageSent& operator=(MessageSent const&);
    MessageSent();
#endif

#if defined(LL_PLAT_A)
    MessageSent& operator=(MessageSent const&);
    MessageSent();
    MessageSent(MessageSent const&);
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
