#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ThreadIdInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk30c35c;
    ::ll::UntypedStorage<8, 8> mUnkdb9eb8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ThreadIdInfo& operator=(ThreadIdInfo const&);
    ThreadIdInfo();
    // NOLINTEND
};
