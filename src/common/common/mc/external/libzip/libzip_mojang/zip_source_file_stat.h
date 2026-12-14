#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_source_file_stat {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnka734f5;
    ::ll::UntypedStorage<8, 8> mUnk85263e;
    ::ll::UntypedStorage<1, 1> mUnk674c38;
    ::ll::UntypedStorage<1, 1> mUnkdf0c38;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_source_file_stat& operator=(zip_source_file_stat const&);
    zip_source_file_stat();
#endif
    // NOLINTEND
};
