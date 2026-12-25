#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/block/BlockDescriptor.h"

class BlockListEventMap {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::BlockDescriptor> mBlockDescriptors;
    ::std::string                    mEventName;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~BlockListEventMap();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BlockListEventMap(::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BlockListEventMap();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
