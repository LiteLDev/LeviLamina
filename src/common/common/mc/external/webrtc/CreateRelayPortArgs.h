#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct CreateRelayPortArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                    mUnkbfb3f1;
    ::ll::UntypedStorage<8, 8>                     mUnkd08265;
    ::ll::UntypedStorage<8, 8>                     mUnkd6b234;
    ::ll::UntypedStorage<8, 8>                     mUnk414447;
    ::ll::UntypedStorage<8, 8>                     mUnkf647e8;
    ::ll::UntypedStorage<8, 8>                     mUnkcaac31;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb0e6cc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7352a1;
    ::ll::UntypedStorage<8, 8>                     mUnka58848;
    ::ll::UntypedStorage<4, 4>                     mUnkc7f176;
    ::ll::UntypedStorage<8, 8>                     mUnkcaafa5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CreateRelayPortArgs();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CreateRelayPortArgs& operator=(CreateRelayPortArgs const&);
    CreateRelayPortArgs();
    CreateRelayPortArgs(CreateRelayPortArgs const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
