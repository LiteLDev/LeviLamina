#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct RemoveBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkccac79;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~RemoveBatch();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RemoveBatch& operator=(RemoveBatch const&);
    RemoveBatch();
#endif

#if defined(LL_PLAT_A)
    RemoveBatch& operator=(RemoveBatch const&);
    RemoveBatch();
    RemoveBatch(RemoveBatch const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace PackCommand
