#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct ActiveIceControllerFactoryArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(232, 176)> mUnk5b9b22;
    ::ll::UntypedStorage<8, 8>                                          mUnke468af;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ActiveIceControllerFactoryArgs();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ActiveIceControllerFactoryArgs& operator=(ActiveIceControllerFactoryArgs const&);
    ActiveIceControllerFactoryArgs();
    ActiveIceControllerFactoryArgs(ActiveIceControllerFactoryArgs const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
