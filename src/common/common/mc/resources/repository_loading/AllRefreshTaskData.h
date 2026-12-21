#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RepositoryLoading {

struct AllRefreshTaskData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 88> mUnk86d3e7;
    ::ll::UntypedStorage<8, 24> mUnk5ee9c7;
    ::ll::UntypedStorage<8, 24> mUnked5876;
    ::ll::UntypedStorage<8, 16> mUnke18550;
    ::ll::UntypedStorage<8, 8>  mUnkeb479b;
    ::ll::UntypedStorage<8, 32> mUnk33035a;
    ::ll::UntypedStorage<8, 8>  mUnkc8bf90;
    ::ll::UntypedStorage<8, 8>  mUnk10c651;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~AllRefreshTaskData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AllRefreshTaskData& operator=(AllRefreshTaskData const&);
    AllRefreshTaskData();
    AllRefreshTaskData(AllRefreshTaskData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace RepositoryLoading
