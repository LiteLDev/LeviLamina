#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct RealmsUnknownPackSources {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk59bf56;
    ::ll::UntypedStorage<8, 8> mUnk349cbc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~RealmsUnknownPackSources();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsUnknownPackSources& operator=(RealmsUnknownPackSources const&);
    RealmsUnknownPackSources();
    RealmsUnknownPackSources(RealmsUnknownPackSources const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
