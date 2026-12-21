#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct MoveReplacePack {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk643258;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~MoveReplacePack();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MoveReplacePack& operator=(MoveReplacePack const&);
    MoveReplacePack();
#endif

#if defined(LL_PLAT_A)
    MoveReplacePack& operator=(MoveReplacePack const&);
    MoveReplacePack();
    MoveReplacePack(MoveReplacePack const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PackCommand
