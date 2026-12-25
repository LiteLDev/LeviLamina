#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ServerSoundRuntime {

struct Definition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk654d8c;
    ::ll::UntypedStorage<8, 24>                      mUnka83cec;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(208, 192)> mUnke52604;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(72, 48)>   mUnk112f3b;
    ::ll::UntypedStorage<4, 8>                       mUnk3e3bd5;
    ::ll::UntypedStorage<8, 16>                      mUnk4aa175;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~Definition();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Definition& operator=(Definition const&);
    Definition();
    Definition(Definition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ServerSoundRuntime
