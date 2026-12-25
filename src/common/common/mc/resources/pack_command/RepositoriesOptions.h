#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PackCommand {

struct RepositoriesOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16>                    mUnk8dec57;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> mUnk2d916f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RepositoriesOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RepositoriesOptions& operator=(RepositoriesOptions const&);
    RepositoriesOptions();
    RepositoriesOptions(RepositoriesOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace PackCommand
