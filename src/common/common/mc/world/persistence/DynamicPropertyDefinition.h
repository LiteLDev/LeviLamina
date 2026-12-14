#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DynamicPropertyDefinition {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnk7e9051;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnk811e0c;
    ::ll::UntypedStorage<8, 8>                     mUnk1b77f8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~DynamicPropertyDefinition();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DynamicPropertyDefinition& operator=(DynamicPropertyDefinition const&);
    DynamicPropertyDefinition();
    DynamicPropertyDefinition(DynamicPropertyDefinition const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
