#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct read_data {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkf3cab4;
    ::ll::UntypedStorage<8, 8>  mUnk45b7ec;
    ::ll::UntypedStorage<8, 24> mUnkd697df;
    ::ll::UntypedStorage<8, 8>  mUnk317fcb;
    ::ll::UntypedStorage<8, 8>  mUnk6a311d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    read_data& operator=(read_data const&);
    read_data();
#endif
    // NOLINTEND
};
