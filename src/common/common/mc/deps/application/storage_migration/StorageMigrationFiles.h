#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::StorageMigration {

struct StorageMigrationFiles {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk33e836;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfc0eac;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI StorageMigrationFiles(::Bedrock::StorageMigration::StorageMigrationFiles const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ~StorageMigrationFiles();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StorageMigrationFiles& operator=(StorageMigrationFiles const&);
    StorageMigrationFiles();
#endif

#if defined(LL_PLAT_A)
    StorageMigrationFiles& operator=(StorageMigrationFiles const&);
    StorageMigrationFiles();
    StorageMigrationFiles(StorageMigrationFiles const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::Bedrock::StorageMigration::StorageMigrationFiles const&);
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
