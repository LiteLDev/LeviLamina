#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RepositoryLoading {

struct LoadTaskData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkddaa3e;
    ::ll::UntypedStorage<8, 8>  mUnkd23654;
    ::ll::UntypedStorage<8, 8>  mUnk4f03d5;
    ::ll::UntypedStorage<8, 24> mUnke712ce;
    ::ll::UntypedStorage<8, 8>  mUnk1b36cc;
    ::ll::UntypedStorage<8, 8>  mUnk5b7348;
    ::ll::UntypedStorage<8, 24> mUnk492469;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~LoadTaskData();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LoadTaskData& operator=(LoadTaskData const&);
    LoadTaskData();
    LoadTaskData(LoadTaskData const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace RepositoryLoading
