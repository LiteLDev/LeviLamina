#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::StorageMigration {

struct StorageMigrationFolders {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf17589;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk759f84;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI StorageMigrationFolders(::Bedrock::StorageMigration::StorageMigrationFolders const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~StorageMigrationFolders();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StorageMigrationFolders& operator=(StorageMigrationFolders const&);
    StorageMigrationFolders();
#endif

#if defined(LL_PLAT_A)
    StorageMigrationFolders& operator=(StorageMigrationFolders const&);
    StorageMigrationFolders();
    StorageMigrationFolders(StorageMigrationFolders const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Bedrock::StorageMigration::StorageMigrationFolders const&);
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
