#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder {

struct FrameBuilderInitDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                          mUnkad571f;
    ::ll::UntypedStorage<4, 4>                                          mUnke7088f;
    ::ll::UntypedStorage<4, 4>                                          mUnka06555;
    ::ll::UntypedStorage<8, 8>                                          mUnkf81449;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(160, 176)> mUnk6390e7;
    ::ll::UntypedStorage<8, 8>                                          mUnk217386;
    ::ll::UntypedStorage<8, 8>                                          mUnkbfb7f3;
    ::ll::UntypedStorage<1, 1>                                          mUnkf94bcb;
    ::ll::UntypedStorage<8, 16>                                         mUnk658de5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FrameBuilderInitDependencies();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    FrameBuilderInitDependencies& operator=(FrameBuilderInitDependencies const&);
    FrameBuilderInitDependencies();
#endif

#if defined(LL_PLAT_A)
    FrameBuilderInitDependencies& operator=(FrameBuilderInitDependencies const&);
    FrameBuilderInitDependencies();
    FrameBuilderInitDependencies(FrameBuilderInitDependencies const&);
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

} // namespace mce::framebuilder
