#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct MoveReplaceBatch {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk6552cb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~MoveReplaceBatch();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MoveReplaceBatch& operator=(MoveReplaceBatch const&);
    MoveReplaceBatch();
#endif

#if defined(LL_PLAT_A)
    MoveReplaceBatch& operator=(MoveReplaceBatch const&);
    MoveReplaceBatch();
    MoveReplaceBatch(MoveReplaceBatch const&);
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
