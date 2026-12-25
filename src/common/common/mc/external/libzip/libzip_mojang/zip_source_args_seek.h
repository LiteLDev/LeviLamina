#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_source_args_seek {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk775767;
    ::ll::UntypedStorage<4, 4> mUnk297aed;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_source_args_seek& operator=(zip_source_args_seek const&);
    zip_source_args_seek();
#endif
    // NOLINTEND
};
