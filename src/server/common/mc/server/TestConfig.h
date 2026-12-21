#pragma once

#include "mc/_HeaderOutputPredefine.h"

class TestConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk4f8a50;
    ::ll::UntypedStorage<4, 4>  mUnkcbac23;
    ::ll::UntypedStorage<1, 1>  mUnk1524f2;
    ::ll::UntypedStorage<4, 4>  mUnkecf0a6;
    ::ll::UntypedStorage<8, 24> mUnk864c10;
    ::ll::UntypedStorage<4, 4>  mUnk46d536;
    ::ll::UntypedStorage<1, 1>  mUnk9988fe;
    ::ll::UntypedStorage<1, 1>  mUnkce1c9d;
    ::ll::UntypedStorage<1, 1>  mUnk5a5683;
    ::ll::UntypedStorage<8, 32> mUnkd9b6fe;
    ::ll::UntypedStorage<8, 32> mUnk3935b5;
    ::ll::UntypedStorage<1, 1>  mUnk36c632;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TestConfig(::TestConfig const&);

    MCNAPI ~TestConfig();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TestConfig() = default;

    explicit TestConfig(::std::string const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TestConfig& operator=(TestConfig const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::TestConfig const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
