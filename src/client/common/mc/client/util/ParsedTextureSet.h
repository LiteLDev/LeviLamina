#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ParsedTextureSet {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkbaa53b;
    ::ll::UntypedStorage<4, 20> mUnkf672f5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ParsedTextureSet();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ParsedTextureSet& operator=(ParsedTextureSet const&);
    ParsedTextureSet();
    ParsedTextureSet(ParsedTextureSet const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
