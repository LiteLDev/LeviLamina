#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct crc_context {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk21d82d;
    ::ll::UntypedStorage<4, 4>  mUnkc3c538;
    ::ll::UntypedStorage<8, 16> mUnk312ca5;
    ::ll::UntypedStorage<8, 8>  mUnk3c8c9f;
    ::ll::UntypedStorage<8, 8>  mUnkd678c8;
    ::ll::UntypedStorage<8, 8>  mUnk596aa0;
    ::ll::UntypedStorage<4, 4>  mUnk5af4f4;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    crc_context& operator=(crc_context const&);
    crc_context();
#endif
    // NOLINTEND
};
