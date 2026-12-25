#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DirectoryPackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk22d4b4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk853be2;
    ::ll::UntypedStorage<1, 1>                     mUnkb54f79;
    ::ll::UntypedStorage<1, 1>                     mUnk288b1f;
    ::ll::UntypedStorage<1, 1>                     mUnkbd672e;
    ::ll::UntypedStorage<8, 24>                    mUnk9434aa;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DirectoryPackSourceOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DirectoryPackSourceOptions& operator=(DirectoryPackSourceOptions const&);
    DirectoryPackSourceOptions();
    DirectoryPackSourceOptions(DirectoryPackSourceOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
