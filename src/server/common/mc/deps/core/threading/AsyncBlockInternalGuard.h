#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
struct XAsyncBlock;
// clang-format on

class AsyncBlockInternalGuard {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkc1d9e5;
    ::ll::UntypedStorage<8, 8> mUnk9cb5e7;
    ::ll::UntypedStorage<1, 1> mUnkb103d5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AsyncBlockInternalGuard(::XAsyncBlock* asyncBlock);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ~AsyncBlockInternalGuard() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AsyncBlockInternalGuard& operator=(AsyncBlockInternalGuard const&);
    AsyncBlockInternalGuard();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::XAsyncBlock* asyncBlock);
    // NOLINTEND
};
