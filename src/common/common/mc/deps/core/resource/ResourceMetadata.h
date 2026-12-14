#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ResourceMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnke89a96;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7f384b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1f5275;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd6b4ce;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk77efcb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ResourceMetadata();

    MCNAPI ::ResourceMetadata& operator=(::ResourceMetadata const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourceMetadata& operator=(ResourceMetadata const&);
    ResourceMetadata();
#endif

#if defined(LL_PLAT_A)
    ResourceMetadata();
    ResourceMetadata(ResourceMetadata const&);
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
