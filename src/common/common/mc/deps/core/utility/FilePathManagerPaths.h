#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

struct FilePathManagerPaths {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5dc5b4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkf0673e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk329cb4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk97ab7f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk72d8e3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7fe8cf;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnke25076;
    ::ll::UntypedStorage<1, 1>                     mUnkba5e88;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~FilePathManagerPaths();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    FilePathManagerPaths& operator=(FilePathManagerPaths const&);
    FilePathManagerPaths();
#endif

#if !defined(LL_PLAT_S)
    FilePathManagerPaths& operator=(FilePathManagerPaths const&);
    FilePathManagerPaths();
    FilePathManagerPaths(FilePathManagerPaths const&);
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

} // namespace Core
