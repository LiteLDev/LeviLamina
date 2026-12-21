#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CompositePackSourceOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk695da5;
    ::ll::UntypedStorage<8, 24> mUnkebaa36;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~CompositePackSourceOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    CompositePackSourceOptions& operator=(CompositePackSourceOptions const&);
    CompositePackSourceOptions();
    CompositePackSourceOptions(CompositePackSourceOptions const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
