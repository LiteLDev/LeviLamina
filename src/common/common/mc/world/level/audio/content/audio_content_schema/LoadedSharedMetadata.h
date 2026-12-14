#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace AudioContentSchema {

struct LoadedSharedMetadata {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6b7971;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkac9cc5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkab7fbc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk6aa252;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoadedSharedMetadata& operator=(LoadedSharedMetadata const&);
    LoadedSharedMetadata();
#endif
    // NOLINTEND
};

} // namespace AudioContentSchema
