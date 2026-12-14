#pragma once

#include "mc/_HeaderOutputPredefine.h"

class ScopeTimer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc63850;
    ::ll::UntypedStorage<8, 8>                     mUnk7138db;
    ::ll::UntypedStorage<8, 8>                     mUnk7bb178;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScopeTimer(char const*, ::std::chrono::nanoseconds);

    ~ScopeTimer() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScopeTimer& operator=(ScopeTimer const&);
    ScopeTimer();
    // NOLINTEND
};
