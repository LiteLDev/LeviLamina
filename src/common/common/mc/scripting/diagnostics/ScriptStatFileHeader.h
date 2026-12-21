#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ScriptStatFileHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk4fffa8;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkee5281;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptStatFileHeader();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptStatFileHeader& operator=(ScriptStatFileHeader const&);
    ScriptStatFileHeader();
    ScriptStatFileHeader(ScriptStatFileHeader const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
