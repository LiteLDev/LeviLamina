#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ResourceProcessingPerfData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk828817;
    ::ll::UntypedStorage<4, 4>                     mUnk9605ab;
    ::ll::UntypedStorage<4, 4>                     mUnk750d91;
    ::ll::UntypedStorage<4, 4>                     mUnk410465;
    ::ll::UntypedStorage<4, 4>                     mUnk9e1a7b;
    ::ll::UntypedStorage<4, 4>                     mUnk651511;
    ::ll::UntypedStorage<4, 4>                     mUnk2852ae;
    ::ll::UntypedStorage<4, 4>                     mUnka2d652;
    ::ll::UntypedStorage<4, 4>                     mUnk5845a5;
    ::ll::UntypedStorage<8, 8>                     mUnk7325de;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ResourceProcessingPerfData& operator=(ResourceProcessingPerfData const&);
    ResourceProcessingPerfData();
#endif
    // NOLINTEND
};
