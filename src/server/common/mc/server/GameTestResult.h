#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GameTestResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnk1bcabb;
    ::ll::UntypedStorage<4, 4>  mUnk1b24f7;
    ::ll::UntypedStorage<8, 32> mUnkd7b00c;
    ::ll::UntypedStorage<8, 32> mUnkf46688;
    ::ll::UntypedStorage<8, 32> mUnk5104f8;
    ::ll::UntypedStorage<8, 32> mUnk11ba49;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI GameTestResult(::GameTestResult const&);

    MCNAPI ~GameTestResult();

    MCNAPI ::GameTestResult& operator=(::GameTestResult const&);

    MCNAPI ::GameTestResult& operator=(::GameTestResult&&);

    MCNAPI bool operator==(::GameTestResult const& rhs) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameTestResult();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::GameTestResult const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};
