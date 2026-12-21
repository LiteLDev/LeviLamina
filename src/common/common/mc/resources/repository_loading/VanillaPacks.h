#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RepositoryLoading {

struct VanillaPacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk295ecc;
    ::ll::UntypedStorage<8, 16> mUnkf04f2d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~VanillaPacks();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VanillaPacks& operator=(VanillaPacks const&);
    VanillaPacks();
    VanillaPacks(VanillaPacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace RepositoryLoading
