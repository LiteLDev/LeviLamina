#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct IceControllerFactoryArgs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkbc5c05;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk99d681;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkc4be00;
    ::ll::UntypedStorage<8, 8>                                        mUnkc22e18;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>                    mUnkfaee7b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI IceControllerFactoryArgs(::webrtc::IceControllerFactoryArgs const&);
#endif

    MCNAPI ~IceControllerFactoryArgs();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    IceControllerFactoryArgs& operator=(IceControllerFactoryArgs const&);
    IceControllerFactoryArgs();
    IceControllerFactoryArgs(IceControllerFactoryArgs const&);
#endif

#if defined(LL_PLAT_A)
    IceControllerFactoryArgs& operator=(IceControllerFactoryArgs const&);
    IceControllerFactoryArgs();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::IceControllerFactoryArgs const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc
