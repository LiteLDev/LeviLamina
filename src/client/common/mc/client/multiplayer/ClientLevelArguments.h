#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientLevelArguments {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 344> mUnk33d830;
    ::ll::UntypedStorage<8, 16>  mUnk596fea;
    ::ll::UntypedStorage<8, 8>   mUnk8147fa;
    ::ll::UntypedStorage<8, 216> mUnke2dc55;
    ::ll::UntypedStorage<8, 8>   mUnkdc2c46;
    ::ll::UntypedStorage<8, 8>   mUnke4325b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ClientLevelArguments();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientLevelArguments& operator=(ClientLevelArguments const&);
    ClientLevelArguments();
    ClientLevelArguments(ClientLevelArguments const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
