#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackSourceLoadOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkb18e83;
    ::ll::UntypedStorage<8, 24> mUnk770774;
    ::ll::UntypedStorage<8, 8>  mUnkedb494;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~PackSourceLoadOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PackSourceLoadOptions& operator=(PackSourceLoadOptions const&);
    PackSourceLoadOptions();
    PackSourceLoadOptions(PackSourceLoadOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
