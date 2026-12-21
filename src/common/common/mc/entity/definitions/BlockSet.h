#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct BlockSet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk3bf896;
    ::ll::UntypedStorage<8, 24> mUnk187156;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockSet();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockSet& operator=(BlockSet const&);
    BlockSet();
    BlockSet(BlockSet const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
