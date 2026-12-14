#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec {

struct IntermediateBlockData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnka47d66;
    ::ll::UntypedStorage<4, 4>  mUnk1f5699;
    ::ll::UntypedStorage<4, 4>  mUnk197ad9;
    ::ll::UntypedStorage<8, 24> mUnk21614f;
    ::ll::UntypedStorage<4, 8>  mUnk1f91a9;
    ::ll::UntypedStorage<4, 8>  mUnka941e2;
    ::ll::UntypedStorage<8, 24> mUnkbb6e4d;
    ::ll::UntypedStorage<4, 8>  mUnkccb61d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~IntermediateBlockData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    IntermediateBlockData& operator=(IntermediateBlockData const&);
    IntermediateBlockData();
#endif

#if !defined(LL_PLAT_S)
    IntermediateBlockData& operator=(IntermediateBlockData const&);
    IntermediateBlockData();
    IntermediateBlockData(IntermediateBlockData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace astc_codec
