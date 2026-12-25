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
    MCNAPI ~ResourceMetadata();

    MCNAPI ::ResourceMetadata& operator=(::ResourceMetadata const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ResourceMetadata();
    ResourceMetadata(ResourceMetadata const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
