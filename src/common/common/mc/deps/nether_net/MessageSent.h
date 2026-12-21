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
    MCNAPI ~MessageSent();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MessageSent& operator=(MessageSent const&);
    MessageSent();
    MessageSent(MessageSent const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace NetherNet::LanEvents
