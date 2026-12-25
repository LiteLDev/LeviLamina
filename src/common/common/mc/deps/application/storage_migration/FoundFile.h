#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::StorageMigration {

struct FoundFile {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbdf0d2;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc6676e;
    ::ll::UntypedStorage<8, 8>                     mUnkf3e2ab;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FoundFile();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FoundFile& operator=(FoundFile const&);
    FoundFile();
#endif

#if defined(LL_PLAT_A)
    FoundFile& operator=(FoundFile const&);
    FoundFile();
    FoundFile(FoundFile const&);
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

} // namespace Bedrock::StorageMigration
