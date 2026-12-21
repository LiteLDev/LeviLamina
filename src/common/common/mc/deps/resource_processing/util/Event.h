#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Resources::PackDirectoryIterator {

struct Event {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<4, 4>                     mUnkd7b60e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk36be29;
    ::ll::UntypedStorage<8, 24>                    mUnk9bec65;
    ::ll::UntypedStorage<8, 16>                    mUnk514e15;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~Event();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Event& operator=(Event const&);
    Event();
    Event(Event const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::Resources::PackDirectoryIterator
