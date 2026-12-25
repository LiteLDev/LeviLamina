#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct InPackagePackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkaa812c;
    ::ll::UntypedStorage<8, 16> mUnkcb542f;
    ::ll::UntypedStorage<1, 1>  mUnk379757;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~InPackagePackSourceOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InPackagePackSourceOptions& operator=(InPackagePackSourceOptions const&);
    InPackagePackSourceOptions();
    InPackagePackSourceOptions(InPackagePackSourceOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
