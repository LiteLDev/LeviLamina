#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::StorageMigration {

struct StorageMigrationInputs {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk554626;
    ::ll::UntypedStorage<8, 24>                    mUnkee2fda;
    ::ll::UntypedStorage<8, 24>                    mUnk418b6a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk70476f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI StorageMigrationInputs(::Bedrock::StorageMigration::StorageMigrationInputs const&);

    MCNAPI ~StorageMigrationInputs();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    StorageMigrationInputs& operator=(StorageMigrationInputs const&);
    StorageMigrationInputs();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::Bedrock::StorageMigration::StorageMigrationInputs const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Bedrock::StorageMigration
